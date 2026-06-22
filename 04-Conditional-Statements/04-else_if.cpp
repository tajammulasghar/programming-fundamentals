#include <iostream>
using namespace std;

int main()
{
    int marks = 75;
    
    cout << "Else-If Statement Example" << endl;
    cout << "Marks: " << marks << endl << endl;
    
    if (marks >= 90)
    {
        cout << "Grade: A" << endl;
    }
    else if (marks >= 80)
    {
        cout << "Grade: B" << endl;
    }
    else if (marks >= 70)
    {
        cout << "Grade: C" << endl;
    }
    else
    {
        cout << "Grade: F" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates else-if statements for multiple
conditions with different outcomes.
*/