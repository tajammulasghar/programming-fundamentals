#include <iostream>
using namespace std;

int main()
{
    cout << "Word Counter" << endl;
    
    string str = "Hello World from C Plus Plus";
    int count = 1;
    
    cout << "String: " << str << endl << endl;
    
    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == ' ')
            count++;
    }
    
    cout << "Number of words: " << count << endl;
    
    return 0;
}

/*
Description:
This program counts the number of words in a string
by counting the spaces.
*/