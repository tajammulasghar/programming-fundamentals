#include <iostream>
using namespace std;

int main()
{
    cout << "Vowel Counter" << endl;
    
    string str = "Programming is fun";
    int count = 0;
    
    cout << "String: " << str << endl << endl;
    
    for (int i = 0; i < str.length(); i++)
    {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            count++;
    }
    
    cout << "Number of vowels: " << count << endl;
    
    return 0;
}

/*
Description:
This program counts the number of vowels in a string
by checking each character.
*/