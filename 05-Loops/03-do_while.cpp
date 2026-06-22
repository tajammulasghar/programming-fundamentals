#include <iostream>
using namespace std;

int main()
{
    cout << "Do-While Loop Example" << endl;
    cout << "Printing numbers 1 to 5:" << endl;
    
    int i = 1;
    do
    {
        cout << i << endl;
        i++;
    } while (i <= 5);
    
    return 0;
}

/*
Description:
This program demonstrates the do-while loop which executes
the code block once before checking the condition.
*/