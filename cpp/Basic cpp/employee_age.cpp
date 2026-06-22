//Write a program to check whether the age of the employee is between 20-60.
#include <iostream>
int age=59;
int main(){
    if(age>=20){
        if(age<=60){
            std::cout<<"Age is less than or equal to 60 but more than 20";
    }
        else{
        //age more than 60
            std::cout<<"Age is more than 60";
    }
}
    else{
    //age less than 20
        std::cout<<"Age is less than 20";
}
    return 0;
}