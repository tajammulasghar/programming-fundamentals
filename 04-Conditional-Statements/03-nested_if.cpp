#include <iostream>
using namespace std;

int main()
{
    int age = 25;
    bool hasLicense = true;
    
    cout << "Nested If Statement Example" << endl;
    cout << "Age: " << age << ", Has License: " << hasLicense << endl << endl;
    
    if (age >= 18)
    {
        if (hasLicense)
        {
            cout << "You can drive!" << endl;
        }
        else
        {
            cout << "You need a license to drive." << endl;
        }
    }
    else
    {
        cout << "You are too young to drive." << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates nested if statements where one if
statement is inside another if statement.
*/