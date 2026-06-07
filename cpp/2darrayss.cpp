/* Write a program that takes two 2D arrays as input from the user.
Subtract them and find the result.*/
#include <iostream>
int main(){
    //2 rows and 3 columns array
    int arr[2][3];
    int rows, cols;
    //input nested loop
    for (rows=0;rows<2;rows++){
        for(cols=0;cols<3;cols++){
            std::cin>>arr[rows][cols];
        }
    }
    //output nested loop
    for (rows=0;rows<2;rows++){
        for(cols=0;cols<3;cols++){
            std::cout<<arr[rows][cols]<<" ";
        }
        std::cout << "\n";
    }


    return 0;
}