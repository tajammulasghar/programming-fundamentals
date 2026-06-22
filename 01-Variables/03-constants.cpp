#include <iostream>
using namespace std;

int main()
{
    const float PI = 3.14159;
    const int MAX_STUDENTS = 50;
    const char GENDER = 'M';
    
    float radius = 5.0;
    float area = PI * radius * radius;
    
    cout << "Value of PI: " << PI << endl;
    cout << "Maximum Students: " << MAX_STUDENTS << endl;
    cout << "Gender: " << GENDER << endl;
    cout << "Area of circle (radius 5): " << area << endl;
    
    return 0;
}

/*
Description:
This program demonstrates constants in C++. Constants are declared using
the 'const' keyword and cannot be changed after initialization.
*/