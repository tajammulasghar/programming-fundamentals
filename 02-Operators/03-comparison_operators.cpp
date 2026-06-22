#include <iostream>
using namespace std;

int main()
{
    int a = 15;
    int b = 10;
    
    cout << "Comparison Operators" << endl;
    cout << "a = " << a << ", b = " << b << endl << endl;
    
    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;
    cout << "a > b: " << (a > b) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "a >= b: " << (a >= b) << endl;
    cout << "a <= b: " << (a <= b) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates comparison operators: ==, !=, >, <, >=, <=.
These operators compare two values and return 1 (true) or 0 (false).
*/