#include <iostream>
#include <thread>

void hello()
{
    for(int i=0;i<5;i++)
    {
        std::cout << "Thread\n";
    }
}

int main()
{
    std::thread t(hello);

    for(int i=0;i<5;i++)
    {
        std::cout << "Main\n";
    }

    t.join();
}