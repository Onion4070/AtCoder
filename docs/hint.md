# ヒント
## ショートカット
||ビルド|実行|デバッグ|
|:---|:---:|:---:|:---:|
|Ctrl+Shift+B (Release)|〇|✕|✕|
|F5 (Debug)|〇|〇|〇|
|Ctrl+F5 (Release)|〇|〇|✕|
|./a|✕|〇|✕|

※`Ctrl+F5`は本来Debugビルドが走ります．`keybindings.json`を以下のように設定することで
Releaseビルドとして実行し，`launch.json`を経由せずに高速にビルドします．
```json
[
    // "Ctrl+F5でリリースビルドで実行
    {
        "key": "ctrl+f5",
        "command": "workbench.action.tasks.runTask",
        "args": "Run C++ (Release)",
        "when": "editorLangId == cpp && !inDebugMode"
    }
]
```

拡張子に応じて実行を変更する`keybindings.json`
```json
[
    // C++
    {
        "key": "f5",
        "command": "workbench.action.debug.start",
        "when": "editorLangId == cpp && !inDebugMode"
    },
    // Python
    {
        "key": "f5",
        "command": "debug.startFromConfig",
        "args": {
            "name": "Python Debug",
            "type": "debugpy",
            "request": "launch",
            "program": "${file}",
            "console": "integratedTerminal",
            "cwd": "${workspaceFolder}"
        },
        "when": "editorLangId == python && !inDebugMode"
    }
]
```

## ターミナル
```bash
# ABC300のB問題をビルド
make SRC=abc300/b.cpp

# 実行
./a

# main.cppをビルド
make

# キャッシュ・実行ファイルを削除
make clean
```

## AtCoder Library
```bash
# インストール
cd path/to/install
git clone https://github.com/atcoder/ac-library.git

# パスを追加
vim ~/.bashrc
## 末尾に以下を追加
export CPLUS_INCLUDE_PATH=path/to/ac-library
# 反映
source ~/.bashrc


# ACLを単一のファイルに組み込む
python ac-library/expander.py main.cpp
# combined.cppが生成される
```

## スクリプト
```bash
# プリコンパイルヘッダを build/pch に生成
./scripts/generate_pch.sh
```