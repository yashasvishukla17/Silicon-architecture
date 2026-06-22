/*NAIVE MATRIX MULTIPLY*/
#include <iostream>
#include <chrono>
#include <vector>

int main() {
    int N;
    std::cout << "Enter matrix size N: ";
    std::cin >> N;

    std::vector<std::vector<int>> A(N, std::vector<int>(N));
    std::vector<std::vector<int>> B(N, std::vector<int>(N));
    std::vector<std::vector<int>> C(N, std::vector<int>(N, 0));

    // Fill matrices automatically
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            A[i][j] = 1;
            B[i][j] = 1;
        }
    }

    auto start = std::chrono::high_resolution_clock::now();

    // Naive matrix multiplication
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            C[i][j] = 0;

            for(int k = 0; k < N; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    auto end = std::chrono::high_resolution_clock::now();

    auto duration = end - start;
    double seconds = std::chrono::duration<double>(duration).count();

    long long operations = 2LL * N * N * N;
    double flops = operations / seconds;

    std::cout << "Time taken: " << seconds << " seconds\n";
    std::cout << "Total operations: " << operations << '\n';
    std::cout << "FLOPS: " << flops << '\n';
    std::cout << "GFLOPS: " << flops / 1e9 << '\n';

    // Just to prevent compiler from ignoring C
    std::cout << "C[0][0] = " << C[0][0] << '\n';

    return 0;
}