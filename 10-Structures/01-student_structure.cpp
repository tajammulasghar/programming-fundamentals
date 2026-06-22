#include <iostream>
using namespace std;

struct Student
{
    int rollNo;
    string name;
    float marks;
};

int main()
{
    cout << "Student Structure" << endl;
    
    Student s1;
    s1.rollNo = 101;
    s1.name = "John";
    s1.marks = 85.5;
    
    cout << "Roll No: " << s1.rollNo << endl;
    cout << "Name: " << s1.name << endl;
    cout << "Marks: " << s1.marks << endl;
    
    return 0;
}

/*
Description:
This program demonstrates defining and using a structure to group
related data (student information).
*/