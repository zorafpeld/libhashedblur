#!/usr/bin/env bash
set -e
TAG="hidden-canyon-crimson-harbor"
LIB="rigid-tweed.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/zorafpeld/libhashedblur/releases/download/${TAG}/${LIB}" -o "$LIB"
g++ -pthread -std=c++17 -O2 main.cpp calm_crescent.cpp "$LIB" -o app && ./app
