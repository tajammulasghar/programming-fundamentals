#include <iostream>
using namespace std;

int main()
{
    cout << "Pointer Arithmetic" << endl;
    
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;
    
    cout << "Array elements using pointer arithmetic:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Value: " << *ptr << ", Address: " << ptr << endl;
        ptr++;
    }
    
    return 0;
}

/*
Description:
This program demonstrates pointer arithmetic - incrementing
pointers to traverse through array elements.
*/