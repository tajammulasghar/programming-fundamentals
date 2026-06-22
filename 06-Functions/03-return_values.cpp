#include <iostream>
using namespace std;

int multiply(int a, int b)
{
    return a * b;
}

int main()
{
    cout << "Function with Return Values" << endl << endl;
    int result1 = multiply(5, 4);
    int result2 = multiply(10, 3);
    
    cout << "5 * 4 = " << result1 << endl;
    cout << "10 * 3 = " << result2 << endl;
    
    return 0;
}

/*
Description:
This program demonstrates functions that return values.
The return keyword sends a value back to the calling code.
*/