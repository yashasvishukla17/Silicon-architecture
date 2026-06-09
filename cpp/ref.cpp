#include <iostream>
using namespace std;
int main(){
    int a=10;
    int &ref=a; //reference variable
    cout<<ref; //prints 10
    ref=20; //changes the value of a to 20
    cout<<a; //prints 20
    return 0;
}