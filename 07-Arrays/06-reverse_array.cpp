#include <iostream>
using namespace std;

int main()
{
    cout << "Reverse Array" << endl;
    
    int arr[5] = {1, 2, 3, 4, 5};
    
    cout << "Original array: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << endl;
    
    cout << "Reversed array: ";
    for (int i = 4; i >= 0; i--)
        cout << arr[i] << " ";
    cout << endl;
    
    return 0;
}

/*
Description:
This program prints array elements in reverse order
by iterating from the last element to the first.
*/