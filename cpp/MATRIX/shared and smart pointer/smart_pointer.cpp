#include <iostream>
#include <memory>

int main()
{
    //old way
    int* ptr_old = new int(10);
    delete ptr_old;

    //new way of writing
    auto ptr = std::make_unique<int>(5);
    std::cout << *ptr;

   //move ownership
    auto ptr1 = std::make_unique<int>(10);
    auto ptr2 = std::move(ptr1);
}