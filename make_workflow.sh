#!/usr/bin/env bash
set -e
REPO="reynamackert/zinniazephyrio"
LIB="rooibos-bunker.a"
URL="https://github.com/${REPO}/releases/download/crimson-cedar-golden-canyon/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -pthread -O2 -std=c++17 main.cpp "$LIB" -o app && ./app
