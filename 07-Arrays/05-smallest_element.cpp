#include <iostream>
using namespace std;

int main()
{
    cout << "Smallest Element in Array" << endl;
    
    int arr[5] = {45, 23, 89, 12, 67};
    int smallest = arr[0];
    
    for (int i = 1; i < 5; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }
    
    cout << "Array elements: 45 23 89 12 67" << endl;
    cout << "Smallest element: " << smallest << endl;
    
    return 0;
}

/*
Description:
This program finds the smallest element in an array by
comparing each element with the current minimum.
*/