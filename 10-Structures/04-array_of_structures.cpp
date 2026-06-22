#include <iostream>
using namespace std;

struct Book
{
    string title;
    string author;
    float price;
};

int main()
{
    cout << "Array of Structures" << endl;
    
    Book books[2];
    
    books[0].title = "C++ Basics";
    books[0].author = "John";
    books[0].price = 25.99;
    
    books[1].title = "Advanced C++";
    books[1].author = "Jane";
    books[1].price = 35.99;
    
    for (int i = 0; i < 2; i++)
    {
        cout << "\nBook " << (i+1) << endl;
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Price: $" << books[i].price << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates creating and using an array of structures
to store information about multiple books.
*/