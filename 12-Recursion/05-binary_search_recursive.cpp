#include <iostream>
using namespace std;

int binarySearch(int arr[], int left, int right, int target)
{
    if (left > right)
        return -1;
    
    int mid = (left + right) / 2;
    
    if (arr[mid] == target)
        return mid;
    else if (arr[mid] > target)
        return binarySearch(arr, left, mid - 1, target);
    else
        return binarySearch(arr, mid + 1, right, target);
}

int main()
{
    cout << "Binary Search using Recursion" << endl;
    
    int arr[5] = {10, 20, 30, 40, 50};
    int target = 30;
    
    int result = binarySearch(arr, 0, 4, target);
    
    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found" << endl;
    
    return 0;
}

/*
Description:
This program performs binary search on a sorted array
using recursion.
*/