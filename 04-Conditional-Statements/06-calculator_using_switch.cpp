#include <iostream>
using namespace std;

int main()
{
    int a = 20;
    int b = 10;
    char op = '+';
    
    cout << "Calculator Using Switch" << endl;
    cout << "a = " << a << ", b = " << b << ", Operation: " << op << endl << endl;
    
    switch (op)
    {
        case '+':
            cout << "Result: " << (a + b) << endl;
            break;
        case '-':
            cout << "Result: " << (a - b) << endl;
            break;
        case '*':
            cout << "Result: " << (a * b) << endl;
            break;
        case '/':
            cout << "Result: " << (a / b) << endl;
            break;
        default:
            cout << "Invalid operation!" << endl;
    }
    
    return 0;
}

/*
Description:
This program implements a simple calculator using switch-case statement
to perform basic arithmetic operations.
*/