/*Write a program that takes marks of three students as input.
Compare the marks to see which student has scored the highest.
Check also if two or more students have scored equal marks.*/
#include <iostream>
int stud1, stud2, stud3;
int main(){
    std::cout<<"Enter the marks of the 3 students:";
    std::cin>> stud1>>stud2>>stud3;
    if(stud1 == stud2 && stud2 == stud3){
    std::cout<<"All students have scored equal marks\n";
}
    else if(stud1==stud2 || stud2==stud3 || stud3==stud1){
    std::cout<<"Two students have scored equal marks\n";
}
    else if(stud1>stud2 && stud1>stud3){
    std::cout<<"Student 1 marks are the highest\n";
}
    else if(stud2>stud1 && stud2>stud3){
    std::cout<<"Student 2 marks are the highest\n";
}
    else{
    std::cout<<"Student 3 marks are the highest\n";
}
    return 0;
}