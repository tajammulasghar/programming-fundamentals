#include <iostream>
using namespace std;

int main()
{
    cout << "Largest Element in Array" << endl;
    
    int arr[5] = {45, 23, 89, 12, 67};
    int largest = arr[0];
    
    for (int i = 1; i < 5; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    
    cout << "Array elements: 45 23 89 12 67" << endl;
    cout << "Largest element: " << largest << endl;
    
    return 0;
}

/*
Description:
This program finds the largest element in an array by
comparing each element with the current maximum.
*/