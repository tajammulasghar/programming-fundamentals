#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    float b = a;
    
    cout << "Implicit Casting:" << endl;
    cout << "Integer a: " << a << endl;
    cout << "Float b (from a): " << b << endl;
    
    float c = 9.5;
    int d = (int) c;
    
    cout << "\nExplicit Casting:" << endl;
    cout << "Float c: " << c << endl;
    cout << "Integer d (from c): " << d << endl;
    
    return 0;
}

/*
Description:
This program demonstrates type casting. Implicit casting happens
automatically, while explicit casting is done manually using (type).
*/