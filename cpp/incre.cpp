/** 1) Write a program to solve the following expression:
(a/b) + (c/d)
The values of a, b, c and d are taken as input from the user.
Use typecasting to perform real division.
**/

#include <iostream>

int a, b, c, d;

int main() {

    std::cout << "Enter a b c d: ";
    std::cin >> a >> b >> c >> d;

    float x = (float)a / b;
    float w = (float)c / d;

    std::cout << x + w;

    return 0;
}
