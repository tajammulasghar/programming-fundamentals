#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

float add(float a, float b)
{
    return a + b;
}

int main()
{
    cout << "Function Overloading" << endl << endl;
    cout << "Adding integers: " << add(10, 20) << endl;
    cout << "Adding floats: " << add(3.5f, 4.5f) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates function overloading where multiple
functions have the same name but different parameters.
*/