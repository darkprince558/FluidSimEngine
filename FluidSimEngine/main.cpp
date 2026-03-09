#include <iostream>

// This tells the compiler to actually generate the code for the Metal bridge
#define NS_PRIVATE_IMPLEMENTATION
#define MTL_PRIVATE_IMPLEMENTATION
#include <Metal/Metal.hpp>

int main() {
    // Required for Metal-cpp memory management
    NS::AutoreleasePool* pool = NS::AutoreleasePool::alloc()->init();

    // The moment of truth: Can we see the M4 Pro?
    MTL::Device* device = MTL::CreateSystemDefaultDevice();

    if (device) {
        std::cout << "------------------------------------------" << std::endl;
        std::cout << "METAL ENGINE ONLINE" << std::endl;
        std::cout << "Device Name: " << device->name()->utf8String() << std::endl;
        std::cout << "------------------------------------------" << std::endl;
        
        device->release();
    } else {
        std::cout << "Metal initialization failed. Check your Build Phases!" << std::endl;
    }

    pool->release();
    return 0;
}
