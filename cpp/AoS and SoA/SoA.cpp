/* Struct of Arrays
* Much better than AoS
* SoA would be a better layout if we're updating only all x values
*   x0 x1 x2 x3 x4 x5 ...
    y0 y1 y2 y3 y4 y5 ...
    z0 z1 z2 z3 z4 z5 ...
*/

#include <iostream>
struct Particles{
    float x[1000];
    float y[1000];
    float z[1000];

};
int main(){




    return 0;
}