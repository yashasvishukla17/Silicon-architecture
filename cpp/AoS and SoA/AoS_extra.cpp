#include <iostream>
#include <chrono>

struct Particle {
    float x;
    float y;
    float z;
};

const int N = 100;
Particle particles[N];

int main(){
    auto start = std::chrono::high_resolution_clock::now();
    for(int i=0;i<N;i++){
        particles[i].x += 1.0f;
    }
    auto end= std::chrono::high_resolution_clock::now();
    auto duration=end-start;
    std::cout<<"Duration is: "<<duration;
return 0;
}