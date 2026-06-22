#include <iostream>
#include <chrono>

using namespace std;

const int N = 1024;
struct Particles {
    float x[N];
    float y[N];
    float z[N];
};

Particles particles;

int main(){
    auto start = chrono::high_resolution_clock::now();
    for(int i=0;i<N;i++){
        particles.x[i] += 1.0f;
    }
    auto end=chrono::high_resolution_clock::now();
    auto duration=end-start;
    cout<<"Duration is "<<duration;

    return 0;
}