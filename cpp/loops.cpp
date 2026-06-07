 /*Write a program to print the following using for loop.
0 1 2 3 4 5 6 7 8 9
Hint: Syntax
for(var initialization; condition; var incre-decr)
{
 body
}
*/
#include <iostream>
int main(){
    int i=0;
    for (i=0;i<10;i++){
        std::cout<< i;
    }
    return 0;
}