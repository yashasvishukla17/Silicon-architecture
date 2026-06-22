//Write a program to print the difference of two numbers.
#include <iostream>
int c;
int diff(int a, int b){
    c=a-b;
    return c;
}
int main(){
    //we need to difference
    int difff=diff(5,2);
    std::cout<<difff;
}