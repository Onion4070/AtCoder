#!/usr/bin/env bash
set -e

cd "$(dirname "$0")/.."

MODE="${1:-build}"
SRC=main.cpp
BUILD_TYPE=Release

shift
for arg in "$@"; do
    case "$arg" in
        SRC=*)        SRC="${arg#*=}" ;;
        BUILD_TYPE=*) BUILD_TYPE="${arg#*=}" ;;
        *) echo "Unknown argument: $arg" >&2; exit 1 ;;
    esac
done

BIN="build/cache/$BUILD_TYPE/${SRC%.cpp}"

log() {
    printf '\033[1;32m%-12s\033[0m%s\n' "$1" "$2"
}

fuser -k ./a 2>/dev/null || true
while fuser -s ./a 2>/dev/null; do sleep 0.01; done

status=0
make -q "$BIN" "$@" || status=$?

case "$status" in
    0) log Fresh "$SRC ($BUILD_TYPE)" ;;
    1) log Compiling "$SRC ($BUILD_TYPE)" ;;
    *) exit "$status" ;;
esac

start=$(date +%s%N)
make -s build "$@"
elapsed=$(( ($(date +%s%N) - start) / 1000000 ))

log Finished "$BUILD_TYPE in ${elapsed}ms"

if [[ "$MODE" == run ]]; then
    log Running "./a"
    exec ./a
fi