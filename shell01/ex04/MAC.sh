ifconfig -a | grep "ether " | awk '{print $2}'


# コマンドラインだから#!/bin/sh必要？
# ifconfig -a
# すべてのネットワークインターフェース（Wi-Fi、有線LANなど）の情報を表示できる

# grep 文字列検索
# grep "ether" etherから始まるところを絞る

# awk '{ print $2 }'
# 入力されたテキストデータの各行から、
# 空白（スペースやタブ）で区切られた2番目のフィールド（列）のみを抽出して表示
