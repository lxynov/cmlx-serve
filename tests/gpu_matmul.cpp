#include <iostream>
#include <stdexcept>
#include <string>

#include <mlx/mlx.h>

namespace mx = mlx::core;

int main() {
    if (!mx::is_available(mx::Device::gpu)) {
        throw std::runtime_error("No GPU available to MLX");
    }

    auto a = mx::random::normal({512, 256});
    auto b = mx::random::normal({256, 128});
    auto on_gpu = mx::matmul(a, b, mx::Device::gpu);
    auto on_cpu = mx::matmul(a, b, mx::Device::cpu);

    // The backends sum in different orders, so expect float32 rounding noise.
    if (!mx::allclose(on_gpu, on_cpu, 1e-4, 1e-4).item<bool>()) {
        throw std::runtime_error("GPU matmul does not match the CPU");
    }

    auto name = std::get<std::string>(mx::gpu::device_info().at("device_name"));
    std::cout << "matmul on " << name << " matches the CPU\n";
}
