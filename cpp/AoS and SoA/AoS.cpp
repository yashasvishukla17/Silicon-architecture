/*Arrary of structs
* Struct is basically a collection of similar values 
* For many such similar values, when we create an array, thats called an array of struct
*/
#include <iostream>

struct Particle{
    float x;
    float y;
    float z;

};

Particle particles [3]; //this means there are 3 particles 

int main() {
    // for access
    particles[0].x = 10;
    particles[0].y = 20;
    particles[0].z = 30;
    return 0;


for (int i=0; i<3;i++){
    particles[i].x+=1;
    std::cout<<particles[i].x;
}

}