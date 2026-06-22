#include <iostream>
using namespace std;

inline int square(int x)
{
    return x * x;
}

int main()
{
    cout << "Inline Functions" << endl << endl;
    cout << "Square of 5: " << square(5) << endl;
    cout << "Square of 10: " << square(10) << endl;
    cout << "Square of 7: " << square(7) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates inline functions which are expanded
at the point of call for better performance.
*/