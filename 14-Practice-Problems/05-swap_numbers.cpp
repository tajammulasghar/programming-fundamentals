#include <iostream>
using namespace std;

int main()
{
    cout << "Swap Two Numbers" << endl;
    
    int a = 10, b = 20;
    
    cout << "Before Swap:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
    
    int temp = a;
    a = b;
    b = temp;
    
    cout << "\nAfter Swap:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
    
    return 0;
}

/*
Description:
This program swaps two numbers using a temporary variable.
*/