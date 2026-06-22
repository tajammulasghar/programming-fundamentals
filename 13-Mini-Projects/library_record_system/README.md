# Library Record Management System

## Project Description
A comprehensive library management system for tracking book inventory, managing book issuance/return, searching for books, and generating library statistics.

## Features
- **View Inventory**: Display all books with formatted table
- **Issue Books**: Remove books from inventory
- **Return Books**: Add books back to inventory
- **Search Books**: Find books by title with partial matching
- **Library Statistics**: View total books, library value, and out-of-stock count
- **Book Details**: Title, author, quantity, price, and ID
- **Error Handling**: Validates book IDs and stock availability
- **Professional Display**: Formatted output with alignment

## How to Run
```bash
g++ library_record_system.cpp -o library_record_system
./library_record_system
```

## Usage Example
```
====== Library Record Management System ======

========== Library Menu ==========
1. View All Books
2. Issue Book
3. Return Book
4. Search Book
5. Library Statistics
6. Exit
==================================
Enter choice: 1

ID   Title                Author         Qty       Price
=============================================================
1    C++ Basics           John           5         $29.99
2    Advanced C++         Jane           3         $39.99
3    Data Structures      Bob            4         $34.99
4    Algorithms           Alice          2         $44.99
5    OOP in C++           Charlie        6         $24.99
```

## Library Sample Data
- C++ Basics (5 copies) - $29.99
- Advanced C++ (3 copies) - $39.99
- Data Structures (4 copies) - $34.99
- Algorithms (2 copies) - $44.99
- OOP in C++ (6 copies) - $24.99

## Concepts Covered
- Arrays of structures
- Menu-driven interface
- File-like operations (issue/return simulation)
- Search functionality
- Formatted table output
- Statistical calculations
- String searching
- Loop iterations and conditionals

## Improvements Made
- Added book prices and value calculation
- Search by partial title match
- Library statistics feature
- Professional table formatting
- Better error handling and feedback
- Out-of-stock tracking
- Multiple book database (5 books)
- Improved user feedback with checkmarks