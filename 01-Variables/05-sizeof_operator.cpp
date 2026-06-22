#include <iostream>
using namespace std;

int main()
{
    cout << "Size of different data types (in bytes):" << endl;
    cout << "Size of int: " << sizeof(int) << endl;
    cout << "Size of float: " << sizeof(float) << endl;
    cout << "Size of double: " << sizeof(double) << endl;
    cout << "Size of char: " << sizeof(char) << endl;
    cout << "Size of bool: " << sizeof(bool) << endl;
    
    return 0;
}

/*
Description:
This program uses sizeof() to determine memory allocation for
different data types. This helps understand memory usage in C++.
*/