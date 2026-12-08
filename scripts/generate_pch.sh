#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."

CXX="${CXX:-g++}"
CXXFLAGS=(-std=gnu++23 -Wall -Wextra)
HEADER="/usr/include/$("$CXX" -dumpmachine)/c++/$("$CXX" -dumpversion)/bits/stdc++.h"

generate() {
    local dir="build/pch/$1/bits"
    shift
    mkdir -p "$dir"
    "$CXX" "${CXXFLAGS[@]}" "$@" -x c++-header "$HEADER" -o "$dir/stdc++.h.gch"
}

generate Debug   -O0 -g -O0 -g -D_GLIBCXX_ASSERTIONS -fsanitize=address,undefined -fno-sanitize-recover=all
generate Release -O2 -DNDEBUG
