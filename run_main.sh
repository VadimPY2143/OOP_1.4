#!/bin/bash
set -e

mkdir -p build
cd build
cmake ..
make
./set_program
