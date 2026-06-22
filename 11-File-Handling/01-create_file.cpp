#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    cout << "Create File" << endl;
    
    ofstream outFile("myfile.txt");
    
    if (outFile.is_open())
    {
        outFile << "Hello, this is my first file!\n";
        outFile << "File handling in C++\n";
        outFile.close();
        cout << "File created and written successfully!" << endl;
    }
    else
    {
        cout << "Unable to create file" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates creating a new file and writing
data to it using ofstream.
*/