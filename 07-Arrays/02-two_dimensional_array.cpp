#include <iostream>
using namespace std;

int main()
{
    cout << "Two Dimensional Array" << endl;
    
    int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};
    
    cout << "Array elements:" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates two-dimensional arrays (matrix).
A 2D array is essentially an array of arrays.
*/