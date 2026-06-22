#include <iostream>
#include <chrono>

const int N = 1000000;
const int REPEAT = 100;

struct Particle { //AoS
    float x, y, z;
};

struct Particles { //SoA
    float x[N];
    float y[N];
    float z[N];
};

Particle aos[N];
Particles soa;

int main() {
    auto start1 = std::chrono::high_resolution_clock::now();

    for(int r = 0; r < REPEAT; r++) {
        for(int i = 0; i < N; i++) {
            aos[i].x += 1.0f;
        }
    }

    auto end1 = std::chrono::high_resolution_clock::now();

    auto start2 = std::chrono::high_resolution_clock::now();

    for(int r = 0; r < REPEAT; r++) {
        for(int i = 0; i < N; i++) {
            soa.x[i] += 1.0f;
        }
    }

    auto end2 = std::chrono::high_resolution_clock::now();

    auto aos_time = std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1);
    auto soa_time = std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2);

    std::cout << "AoS time: " << aos_time.count() << " microseconds\n";
    std::cout << "SoA time: " << soa_time.count() << " microseconds\n";

    return 0;
}