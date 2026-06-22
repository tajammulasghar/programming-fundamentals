#include <iostream>
using namespace std;

int main()
{
    cout << "One Dimensional Array" << endl;
    
    int arr[5] = {10, 20, 30, 40, 50};
    
    cout << "Array elements: ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    cout << "\nAccessing individual elements:" << endl;
    cout << "First element: " << arr[0] << endl;
    cout << "Third element: " << arr[2] << endl;
    cout << "Last element: " << arr[4] << endl;
    
    return 0;
}

/*
Description:
This program demonstrates one-dimensional arrays.
Arrays store multiple values of the same type in contiguous memory.
*/