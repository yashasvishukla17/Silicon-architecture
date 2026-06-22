/* 1) Write a program to check 'a' is greater than 'b' or less than 'b'. 
Hint: use if statement.
2) Write another program to check which value is greater 'a', 'b' or 'c'.
Hint: use else-if statement.
(Take values of a, b, c as user inputs)
*/

//for (1)
#include <iostream>
int a=10;
int b=5;
int main(){
    if(a>b){
        std::cout<<a<< " is greater than"<<b;
    }
    else{
        std::cout<<b<< "is greater than"<<a;
    }
    return 0;
}
