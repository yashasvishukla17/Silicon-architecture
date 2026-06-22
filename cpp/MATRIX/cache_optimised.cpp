/*CACHE OPTIMIZED LOOP TILED MATRIX


Why is tiled multiplication faster?

* In naive matrix multiplication, elements of matrix B are accessed column-wise, 
* causing frequent cache misses because rows are stored contiguously in memory.
* Loop tiling divides the matrices into smaller blocks that fit into the CPU cache. 
* Once a block is loaded into cache, it can be reused multiple times before being evicted. 
* This reduces memory traffic to RAM, improves cache hit rate, and increases
* overall performance, making tiled matrix multiplication faster than the naive implementation.

*/

#include <iostream>
#include <chrono>
#include <vector>
#include <algorithm>

int main() {
    int N;
    std::cout << "Enter matrix size N: ";
    std::cin >> N;

    int BLOCK = 32;

    std::vector<std::vector<int>> A(N, std::vector<int>(N, 1));
    std::vector<std::vector<int>> B(N, std::vector<int>(N, 1));
    std::vector<std::vector<int>> C(N, std::vector<int>(N, 0));

    auto start = std::chrono::high_resolution_clock::now();

    for(int ii = 0; ii < N; ii += BLOCK) {
        for(int jj = 0; jj < N; jj += BLOCK) {
            for(int kk = 0; kk < N; kk += BLOCK) {

                for(int i = ii; i < std::min(ii + BLOCK, N); i++) {
                    for(int j = jj; j < std::min(jj + BLOCK, N); j++) {
                        for(int k = kk; k < std::min(kk + BLOCK, N); k++) {
                            C[i][j] += A[i][k] * B[k][j];
                        }
                    }
                }

            }
        }
    }

    auto end = std::chrono::high_resolution_clock::now();

    double seconds = std::chrono::duration<double>(end - start).count();

    long long operations = 2LL * N * N * N;
    double flops = operations / seconds;

    std::cout << "Time taken: " << seconds << " seconds\n";
    std::cout << "FLOPS: " << flops << '\n';
    std::cout << "GFLOPS: " << flops / 1e9 << '\n';

    std::cout << "C[0][0] = " << C[0][0] << '\n';

    return 0;
}