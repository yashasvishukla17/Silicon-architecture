/* Write a C program to concatenate String 'best' and String 'bus'.
Hint: strcat(char str1, char str2); 

-Strcpy
-Strlen
-Strcmp
-Strcat 
*/
#include <iostream>
#include <cstring>

int main()
{
    char s1[20] = {'b','e','s','t','\0'};
    char s2[] = {'b','u','s','\0'};

    std::cout << strcat(s1,s2)<<"\n";
    std::cout << strcpy(s1,s2)<<"\n";
    std::cout << strlen(s1)<<"\n";
    std::cout << strcmp(s1,s2)<<"\n";
    return 0;
}