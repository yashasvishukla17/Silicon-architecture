//Write a program to calculate the square of a number.
#include <iostream>
float squ(int a){
    float b= a*a;
    return b;
}
int main(){
    //we need to square
    float square= squ(4);
    std::cout<<square;
}

