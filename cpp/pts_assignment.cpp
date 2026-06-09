/*Write a C++ program, declare a variable and a pointer.
Store the address of the variable in the pointer.
Print the value of the pointer.*/
#include <iostream>
int main(){
    int a=44;
    int *aptr;
    aptr=&a;

    std::cout<<aptr;
    return 0;
}