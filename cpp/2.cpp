//Simple intrest calculations
#include <iostream>
//using namespace std;
int main(){
    int principal=100;
    const double rate = 0.5;
    float time=1.5;
    float interest;
    interest=principal*time*rate/100;
    std::cout<<interest;
}