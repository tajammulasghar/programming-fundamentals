# Quiz Game

## Project Description
An interactive quiz game with multiple-choice questions, scoring system, and performance grading. Tests knowledge across various subjects and provides immediate feedback.

## Features
- **Multiple Questions**: 5 diverse questions on different topics
- **Multiple Choice Options**: 4 options per question (A, B, C, D)
- **Flexible Input**: Accept both letter (A-D) and full text answers
- **Immediate Feedback**: Shows correct answer if user is wrong
- **Score Tracking**: Keeps track of correct answers
- **Performance Grading**: Assigns letter grades based on percentage
- **Results Summary**: Displays final score, percentage, and grade
- **Case-Insensitive Input**: Handles uppercase and lowercase entries

## How to Run
```bash
g++ quiz_game.cpp -o quiz_game
./quiz_game
```

## Usage Example
```
====== Quiz Game ======

Welcome to the Quiz! Answer all questions correctly.
There are 5 questions.

Question 1: What is the capital of France?
A) London
B) Paris
C) Berlin
D) Madrid
Your answer (A/B/C/D or full text): B
Correct!

... (more questions) ...

===== Quiz Results =====
Your Score: 4/5
Percentage: 80%
Grade: A - Excellent!
```

## Questions Included
1. Geography - Capital of France
2. Mathematics - Simple addition
3. Astronomy - Planets in solar system
4. Geography - Largest ocean
5. Geography - Number of continents

## Grading Scale
- **A (80-100%)**: Excellent!
- **B (60-79%)**: Good!
- **C (40-59%)**: Average
- **F (0-39%)**: Need more practice

## Concepts Covered
- Arrays of structures
- String comparison and manipulation
- Input validation
- Case-insensitive comparison
- Scoring system implementation
- Percentage calculation
- Conditional grading logic
- Structured data organization

## Improvements Made
- Added structured question format with options
- Multiple-choice format with letters
- Flexible answer input (letters or full text)
- Performance grading system
- Better visual presentation with results
- More comprehensive feedback
- Array of structures for organized questions