#include <iostream>
using namespace std;

int main()
{
    cout << "Pointer Basics" << endl;
    
    int num = 10;
    int *ptr = &num;
    
    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Pointer ptr: " << ptr << endl;
    cout << "Value pointed by ptr: " << *ptr << endl;
    
    return 0;
}

/*
Description:
This program demonstrates the basics of pointers - storing
address of variables and dereferencing them.
*/