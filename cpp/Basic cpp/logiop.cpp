/* Write a program that takes two numbers as input from the user.
Check whether the two numbers are equal or not using NOT operator.
Hint: (a!=b) */
#include <iostream>
int main(){
    int a, b;
    std::cout<<"Enter 2 numbers";
    std::cin>>a>>b;
    if(a==b){
        std::cout<<"Two numbers are equal";
    }
    else if(a!=b){
        std::cout<<"two numbers arent equal";
    }
    return 0;
}