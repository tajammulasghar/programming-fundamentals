#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    cout << "Write to File" << endl;
    
    ofstream outFile("data.txt");
    
    if (outFile.is_open())
    {
        int num = 42;
        string message = "Programming is fun!";
        
        outFile << "Number: " << num << endl;
        outFile << "Message: " << message << endl;
        outFile.close();
        cout << "Data written to file successfully!" << endl;
    }
    else
    {
        cout << "Unable to open file" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates writing different types of data
to a file.
*/