#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;
    
    cout << "Logical Operators" << endl;
    cout << "a = " << a << ", b = " << b << endl << endl;
    
    cout << "(a < b) && (a != 0): " << ((a < b) && (a != 0)) << endl;
    cout << "(a > b) || (a != 0): " << ((a > b) || (a != 0)) << endl;
    cout << "!(a > b): " << (!(a > b)) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates logical operators: &&, ||, !.
&& (AND), || (OR), ! (NOT) are used for logical conditions.
*/