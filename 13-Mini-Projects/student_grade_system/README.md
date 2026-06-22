# Student Grade Management System

## Project Description
A comprehensive system to manage student records, calculate grades, and generate detailed reports. Includes input validation, grade descriptions, and statistical analysis.

## Features
- **Dynamic Student Records**: Enter any number of students (1-50)
- **Automatic Grade Assignment**: Grades assigned based on marks
- **Grade Descriptions**: Each grade includes a description (Excellent, Good, etc.)
- **Input Validation**: Validates marks (0-100) and number of students
- **Formatted Report**: Professional table format with all student details
- **Statistical Analysis**: Calculates average marks for all students
- **Dynamic Memory**: Uses dynamic arrays for flexible student count

## How to Run
```bash
g++ student_grade_system.cpp -o student_grade_system
./student_grade_system
```

## Usage Example
```
====== Student Grade Management System ======

Enter number of students: 2

--- Student 1 ---
Roll No: 101
Name: John Doe
Marks (0-100): 85

--- Student 2 ---
Roll No: 102
Name: Jane Smith
Marks (0-100): 92

===== Student Report =====

Roll No    Name            Marks   Grade   Status
--------------------------------------------------------------
101        John Doe        85.00   B       Good
102        Jane Smith      92.00   A       Excellent

--------------------------------------------------------------
Average Marks: 88.50
```

## Grading Scale
- **A (90-100)**: Excellent
- **B (80-89)**: Good
- **C (70-79)**: Average
- **D (60-69)**: Below Average
- **F (0-59)**: Fail

## Concepts Covered
- Structures for data organization
- Dynamic memory allocation
- Input validation
- Formatted output with `iomanip`
- Conditional logic for grade assignment
- Functions for modularity
- Array manipulation

## Improvements Made
- Dynamic student count (not hardcoded)
- Input validation for marks and number of students
- Grade descriptions for better clarity
- Statistical analysis (average marks)
- Professional table-style report formatting
- Proper memory management