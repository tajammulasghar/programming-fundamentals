#include <iostream>
using namespace std;

int main()
{
    cout << "Double Pointer" << endl;
    
    int num = 50;
    int *ptr = &num;
    int **doublePtr = &ptr;
    
    cout << "Value of num: " << num << endl;
    cout << "Value using ptr: " << *ptr << endl;
    cout << "Value using double ptr: " << **doublePtr << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Address of ptr: " << &ptr << endl;
    
    return 0;
}

/*
Description:
This program demonstrates double pointers (pointers to pointers)
which store the address of another pointer.
*/