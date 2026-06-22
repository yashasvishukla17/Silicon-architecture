/* Multithread
* When your program starts, there is already one thread created by the operating system
* That thread is created by main(), now main() is asking OS to create a new thread t
*/
#include <iostream>
#include <thread>

void hello()
{
    std::cout << "Hello from thread\n";
}

int main()
{
    std::thread t(hello);

    std::cout << "Hello from main\n";

    t.join();
}