#include <iostream>
#include <iomanip>
using namespace std;

struct Book
{
    int id;
    string title;
    string author;
    int quantity;
    float price;
};

void displayBooks(Book library[], int size)
{
    cout << "\n" << left << setw(5) << "ID" << setw(20) << "Title" << setw(15) << "Author" << setw(10) << "Qty" << "Price" << endl;
    cout << "=============================================================" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << left << setw(5) << library[i].id
             << setw(20) << library[i].title
             << setw(15) << library[i].author
             << setw(10) << library[i].quantity
             << "$" << fixed << setprecision(2) << library[i].price << endl;
    }
}

int main()
{
    cout << "====== Library Record Management System ======" << endl << endl;
    
    Book library[5] = {
        {1, "C++ Basics", "John", 5, 29.99},
        {2, "Advanced C++", "Jane", 3, 39.99},
        {3, "Data Structures", "Bob", 4, 34.99},
        {4, "Algorithms", "Alice", 2, 44.99},
        {5, "OOP in C++", "Charlie", 6, 24.99}
    };
    
    int size = 5;
    int choice;
    
    do
    {
        cout << "\n========== Library Menu ==========" << endl;
        cout << "1. View All Books" << endl;
        cout << "2. Issue Book" << endl;
        cout << "3. Return Book" << endl;
        cout << "4. Search Book" << endl;
        cout << "5. Library Statistics" << endl;
        cout << "6. Exit" << endl;
        cout << "==================================" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        
        switch (choice)
        {
            case 1:
                displayBooks(library, size);
                break;
                
            case 2:
            {
                int id;
                cout << "Enter Book ID to issue: ";
                cin >> id;
                
                bool found = false;
                for (int i = 0; i < size; i++)
                {
                    if (library[i].id == id)
                    {
                        found = true;
                        if (library[i].quantity > 0)
                        {
                            library[i].quantity--;
                            cout << "\n✓ Book issued successfully!" << endl;
                            cout << "Book: " << library[i].title << endl;
                            cout << "Remaining quantity: " << library[i].quantity << endl;
                        }
                        else
                        {
                            cout << "\n✗ Sorry! This book is out of stock." << endl;
                        }
                        break;
                    }
                }
                if (!found)
                    cout << "\n✗ Book ID not found!" << endl;
                break;
            }
                
            case 3:
            {
                int id;
                cout << "Enter Book ID to return: ";
                cin >> id;
                
                bool found = false;
                for (int i = 0; i < size; i++)
                {
                    if (library[i].id == id)
                    {
                        found = true;
                        library[i].quantity++;
                        cout << "\n✓ Book returned successfully!" << endl;
                        cout << "Book: " << library[i].title << endl;
                        cout << "Updated quantity: " << library[i].quantity << endl;
                        break;
                    }
                }
                if (!found)
                    cout << "\n✗ Book ID not found!" << endl;
                break;
            }
                
            case 4:
            {
                cin.ignore();
                string searchTitle;
                cout << "Enter book title to search: ";
                getline(cin, searchTitle);
                
                bool found = false;
                for (int i = 0; i < size; i++)
                {
                    if (library[i].title.find(searchTitle) != string::npos)
                    {
                        if (!found)
                        {
                            cout << "\nSearch Results:" << endl;
                            cout << left << setw(5) << "ID" << setw(20) << "Title" << setw(15) << "Author" << setw(10) << "Qty" << "Price" << endl;
                            cout << "=============================================================" << endl;
                            found = true;
                        }
                        cout << left << setw(5) << library[i].id
                             << setw(20) << library[i].title
                             << setw(15) << library[i].author
                             << setw(10) << library[i].quantity
                             << "$" << fixed << setprecision(2) << library[i].price << endl;
                    }
                }
                if (!found)
                    cout << "No books found with that title." << endl;
                break;
            }
                
            case 5:
            {
                int totalBooks = 0;
                float totalValue = 0;
                int outOfStock = 0;
                
                for (int i = 0; i < size; i++)
                {
                    totalBooks += library[i].quantity;
                    totalValue += library[i].quantity * library[i].price;
                    if (library[i].quantity == 0)
                        outOfStock++;
                }
                
                cout << "\n===== Library Statistics =====" << endl;
                cout << "Total books in library: " << totalBooks << endl;
                cout << "Total library value: $" << fixed << setprecision(2) << totalValue << endl;
                cout << "Books out of stock: " << outOfStock << endl;
                cout << "Total unique titles: " << size << endl;
                cout << "==============================" << endl;
                break;
            }
                
            case 6:
                cout << "\nThank you for using Library System! Goodbye!" << endl;
                break;
                
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 6);
    
    return 0;
}

/*
Description:
A comprehensive library management system with book inventory tracking,
issue/return operations, search functionality, and statistical analysis.
*/