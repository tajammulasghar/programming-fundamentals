#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    
    int sum = a + b + c;
    float average = (float) sum / 3;
    
    cout << "\nNumbers: " << a << ", " << b << ", " << c << endl;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;
    
    return 0;
}

/*
Description:
This program demonstrates taking multiple inputs from the user
and performing calculations on them.
*/