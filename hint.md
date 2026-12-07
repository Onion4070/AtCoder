# ヒント
## ショートカット
||ビルド|実行|デバッグ|
|:---|:---:|:---:|:---:|
|Ctrl+Shift+B|〇|✕|✕|
|F5|〇|〇|〇|
|Ctrl+F5|〇|〇|✕|
|./a|✕|〇|✕|

## ターミナル
```bash
# ABC300のB問題をビルド
make SRC=abc300/b.cpp

# 実行
./a

# temp.cppをビルド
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
