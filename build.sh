#!/usr/bin/env bash
set -euo pipefail
cmake -S . -B build
cmake --build build -j"$(nproc)"
echo
echo "Testing .... "

sleep 3
clear
cd build && ./animation_demo

clear
sleep 3
./animation_demo_2

clear
sleep 3
./animation_demo_3

clear
sleep 3
./animation_demo_4

clear
sleep 3
./termcolor_demo