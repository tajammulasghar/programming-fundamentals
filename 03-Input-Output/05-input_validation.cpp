#include <iostream>
using namespace std;

int main()
{
    int age;
    
    cout << "Enter your age: ";
    cin >> age;
    
    if (age >= 0 && age <= 120)
    {
        cout << "Valid age entered: " << age << endl;
    }
    else
    {
        cout << "Invalid age! Please enter age between 0-120." << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates basic input validation by checking
if the entered age is within a reasonable range.
*/