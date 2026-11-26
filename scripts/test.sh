#!/bin/sh
# Build everything, then run the tests. Arguments go to ctest, e.g. -R gpu_matmul.
set -e
cd "$(dirname "$0")/.."
cmake -B build -G Ninja -DCMAKE_BUILD_TYPE=Release --log-level=WARNING
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error "$@"
