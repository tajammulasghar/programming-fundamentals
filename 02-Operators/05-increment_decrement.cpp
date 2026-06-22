#include <iostream>
using namespace std;

int main()
{
    int num = 5;
    
    cout << "Increment and Decrement Operators" << endl << endl;
    
    cout << "Initial num = " << num << endl;
    
    num++;
    cout << "After num++: " << num << endl;
    
    ++num;
    cout << "After ++num: " << num << endl;
    
    num--;
    cout << "After num--: " << num << endl;
    
    --num;
    cout << "After --num: " << num << endl;
    
    return 0;
}

/*
Description:
This program demonstrates increment (++) and decrement (--) operators.
Both pre-increment and post-increment/decrement are shown.
*/