/* Write a program to calculate the difference of the elements stored in an array.*/
#include <iostream>
int main(){
    int arrs[3]={1,2,3};
    int diff;
    diff=arrs[0]-arrs[1]-arrs[2];
    std::cout<<"The difference of the elements stored in an array is "<<diff;

    return 0;
}