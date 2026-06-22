#include <iostream>
using namespace std;

struct Rectangle
{
    float length;
    float width;
};

float calculateArea(Rectangle r)
{
    return r.length * r.width;
}

float calculatePerimeter(Rectangle r)
{
    return 2 * (r.length + r.width);
}

int main()
{
    cout << "Structure with Functions" << endl;
    
    Rectangle rect;
    rect.length = 10;
    rect.width = 5;
    
    cout << "Length: " << rect.length << endl;
    cout << "Width: " << rect.width << endl;
    cout << "Area: " << calculateArea(rect) << endl;
    cout << "Perimeter: " << calculatePerimeter(rect) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates passing structures to functions
to perform calculations.
*/