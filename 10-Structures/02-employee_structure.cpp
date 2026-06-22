#include <iostream>
using namespace std;

struct Employee
{
    int id;
    string name;
    float salary;
    string department;
};

int main()
{
    cout << "Employee Structure" << endl;
    
    Employee emp;
    emp.id = 1001;
    emp.name = "Alice";
    emp.salary = 50000;
    emp.department = "IT";
    
    cout << "ID: " << emp.id << endl;
    cout << "Name: " << emp.name << endl;
    cout << "Salary: $" << emp.salary << endl;
    cout << "Department: " << emp.department << endl;
    
    return 0;
}

/*
Description:
This program demonstrates creating and using an Employee structure
to store employee information.
*/