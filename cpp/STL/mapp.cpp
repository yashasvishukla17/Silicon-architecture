#include <iostream>
#include <map>
int main(){
    std::map<std::string, int>ages;
    ages["Yashasvi"]=20;
    ages["Tirth"]=20;
    std::cout<<"Yashasvi's age is: "<<ages["Yashasvi"];



    return 0;
}