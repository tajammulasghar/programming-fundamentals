#include <iostream>
using namespace std;

int main()
{
    cout << "Dynamic Memory Allocation" << endl;
    
    int *ptr = new int;
    *ptr = 25;
    
    cout << "Value: " << *ptr << endl;
    cout << "Address: " << ptr << endl;
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    
    delete ptr;
    ptr = NULL;
    
    return 0;
}

/*
Description:
This program demonstrates dynamic memory allocation using new
and deallocation using delete keywords.
*/