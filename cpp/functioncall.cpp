/* Write a similar program to calculate the cube of a number. Using call by value in C++*/
#include<iostream>
using namespace std;
int cube(int n){
    return n*n*n;
}
int main(){
    int num, result;
    cout<<"Enter the number: ";
    cin>>num;
    result=cube(num);
    cout<<"The cube of"<<num<<"is: "<<result;


    return 0;
}