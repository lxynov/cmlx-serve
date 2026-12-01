# cmlx-serve

A local LLM inference server written purely in C++ for macOS. **C++ is all you need.**


## Build and test

Needs macOS 26.2 or later, Xcode with the Metal toolchain, CMake 3.27 or later, and Ninja.
CMake fetches and builds MLX v0.32.5.

```sh
scripts/test.sh                # build, then run every test
scripts/test.sh -R gpu_matmul  # build, then run the tests whose names match
```

The script passes its arguments to `ctest`, so `-E` and its other options work too.
