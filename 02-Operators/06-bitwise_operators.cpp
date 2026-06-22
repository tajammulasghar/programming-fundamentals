#include <iostream>
using namespace std;

int main()
{
    int a = 5;  // 0101 in binary
    int b = 3;  // 0011 in binary
    
    cout << "Bitwise Operators" << endl;
    cout << "a = " << a << ", b = " << b << endl << endl;
    
    cout << "a & b (AND): " << (a & b) << endl;
    cout << "a | b (OR): " << (a | b) << endl;
    cout << "a ^ b (XOR): " << (a ^ b) << endl;
    cout << "~a (NOT): " << (~a) << endl;
    cout << "a << 1 (Left Shift): " << (a << 1) << endl;
    cout << "a >> 1 (Right Shift): " << (a >> 1) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates bitwise operators: &, |, ^, ~, <<, >>.
These operators perform bit-level operations on integers.
*/