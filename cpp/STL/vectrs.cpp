#include <iostream>
#include <vector>
#include <algorithm>
int main(){
    std::vector<int> num;
    num.push_back(10);
    num.push_back(20);
    num.push_back(30);
    num.push_back(90);
    num.push_back(60);
    num.push_back(80);

    /* too much to write hence we'll use loop to print the elements in the vector
    std::cout<<num[0] << "\n";
    std::cout<<num[1]<< "\n";
    std::cout<<num[2]<< "\n";
    */
    sort(num.begin(), num.end()); //for ascending- default
    sort(num.begin(), num.end(), std::greater<int>());// for descending

    for (int i=0;i<num.size();i++){ //not <= bcs index starts from 0 to n-1, so it cant be equal to num.size()
        std::cout<<num[i]<<"\n";

    }


    std::cout<<"Number of elements in the vector is: "<<num.size();

    return 0;
}