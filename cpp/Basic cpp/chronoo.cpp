#include <iostream>
#include <chrono>

int main()
{
    long long sum = 0;  // Variable to store the sum

    // Record the start time
    auto start = std::chrono::high_resolution_clock::now();

    // Code we want to benchmark
    for(int i = 0; i < 1000000; i++)
    {
        sum += i;  // Actual work being done
    }

    // Record the end time
    auto end = std::chrono::high_resolution_clock::now();

    // Calculate the duration (end - start)
    auto duration = end - start;

    // Convert duration into microseconds
    auto microseconds =
        std::chrono::duration_cast<std::chrono::microseconds>(duration);

    // Print the sum so the compiler can't easily optimize away the loop
    std::cout << "Sum = " << sum << "\n";

    // Print execution time
    std::cout << "Time = "
              << microseconds.count()
              << " microseconds\n";

    return 0;
}