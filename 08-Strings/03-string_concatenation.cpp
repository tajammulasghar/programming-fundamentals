#include <iostream>
using namespace std;

int main()
{
    cout << "String Concatenation" << endl;
    
    string firstName = "John";
    string lastName = "Doe";
    string fullName = firstName + " " + lastName;
    
    cout << "First Name: " << firstName << endl;
    cout << "Last Name: " << lastName << endl;
    cout << "Full Name: " << fullName << endl;
    
    return 0;
}

/*
Description:
This program demonstrates concatenating multiple strings
using the + operator.
*/