/*Write a program to display records of an employee.
Like name, address, designation, salary.*/
#include <iostream>
#include <string>
using namespace std;

struct Employee
{
    string name;
    string address;
    string designation;
    float salary;
};

int main()
{
    Employee e1;

    cout << "Enter employee name: ";
    getline(cin, e1.name);

    cout << "Enter employee address: ";
    getline(cin, e1.address);

    cout << "Enter employee designation: ";
    getline(cin, e1.designation);

    cout << "Enter employee salary: ";
    cin >> e1.salary;

    cout << "\nEmployee Record\n";
    cout << "Name: " << e1.name << endl;
    cout << "Address: " << e1.address << endl;
    cout << "Designation: " << e1.designation << endl;
    cout << "Salary: " << e1.salary << endl;

    return 0;
}