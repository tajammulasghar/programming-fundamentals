#include <iostream>
using namespace std;

void modifyValue(int *ptr)
{
    *ptr = 100;
}

int main()
{
    cout << "Pointers and Functions" << endl;
    
    int num = 50;
    cout << "Before function call: " << num << endl;
    
    modifyValue(&num);
    
    cout << "After function call: " << num << endl;
    
    return 0;
}

/*
Description:
This program demonstrates passing pointers to functions
to modify values in the calling function.
*/