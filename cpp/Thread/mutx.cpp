#include <iostream>
#include<mutex>
#include<thread>

int counter = 0;
std::mutex m;

void work()
{
    std::lock_guard<std::mutex> lock(m);

    counter++;
}

int main()
{
    std::thread t1(work);
    std::thread t2(work);

    t1.join();
    t2.join();

    std::cout << "With mutex- locking system "<<counter;
}