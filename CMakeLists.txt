cmake_minimum_required(VERSION 3.27)

# MLX and our targets must share one deployment target. 26.2 is the lowest that
# keeps MLX's NAX kernels.
set(CMAKE_OSX_DEPLOYMENT_TARGET 26.2 CACHE STRING "Minimum macOS version")

project(cmlx_serve LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(FetchContent)

set(MLX_BUILD_TESTS OFF)
set(MLX_BUILD_EXAMPLES OFF)
set(MLX_BUILD_GGUF OFF)

# Keep this version in step with the mlx package the Python reference runs on.
FetchContent_Declare(
    mlx
    GIT_REPOSITORY https://github.com/ml-explore/mlx.git
    GIT_TAG v0.32.5
    GIT_SHALLOW TRUE
    SYSTEM)
FetchContent_MakeAvailable(mlx)

enable_testing()

add_executable(gpu_matmul tests/gpu_matmul.cpp)
target_link_libraries(gpu_matmul PRIVATE mlx)
add_test(NAME gpu_matmul COMMAND gpu_matmul)
