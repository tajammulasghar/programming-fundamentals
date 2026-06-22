#include <iostream>
using namespace std;

int main()
{
    cout << "Binary Search" << endl;
    
    int arr[5] = {10, 20, 30, 40, 50};
    int search = 30;
    int left = 0, right = 4, found = -1;
    
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (arr[mid] == search)
        {
            found = mid;
            break;
        }
        else if (arr[mid] < search)
            left = mid + 1;
        else
            right = mid - 1;
    }
    
    if (found != -1)
        cout << search << " found at index " << found << endl;
    else
        cout << search << " not found" << endl;
    
    return 0;
}

/*
Description:
This program performs binary search on a sorted array.
It divides the search space in half with each iteration.
*/