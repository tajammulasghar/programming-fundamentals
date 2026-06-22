#include <iostream>
using namespace std;

int main()
{
    int age = 18;
    string status;
    
    status = (age >= 18) ? "Adult" : "Minor";
    
    cout << "Ternary Operator" << endl;
    cout << "Age: " << age << endl;
    cout << "Status: " << status << endl << endl;
    
    int num = 10;
    int result = (num > 0) ? num : -num;
    cout << "Absolute value of " << num << " is " << result << endl;
    
    return 0;
}

/*
Description:
This program demonstrates the ternary operator (? :).
It provides a concise way to perform conditional assignment.
*/