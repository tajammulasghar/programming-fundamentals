#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    cout << "File Statistics" << endl;
    
    ifstream inFile("data.txt");
    int lines = 0, words = 0, chars = 0;
    string word;
    
    if (inFile.is_open())
    {
        string line;
        while (getline(inFile, line))
        {
            lines++;
            chars += line.length();
            for (int i = 0; i < line.length(); i++)
                if (line[i] == ' ')
                    words++;
        }
        words++;
        inFile.close();
        
        cout << "Total lines: " << lines << endl;
        cout << "Total words: " << words << endl;
        cout << "Total characters: " << chars << endl;
    }
    else
    {
        cout << "Unable to open file" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates reading a file and calculating
statistics like line count, word count, and character count.
*/