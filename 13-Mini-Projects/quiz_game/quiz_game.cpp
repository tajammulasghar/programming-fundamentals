#include <iostream>
using namespace std;

struct Question
{
    string question;
    string answer;
    string option1;
    string option2;
    string option3;
    string option4;
};

int main()
{
    cout << "====== Quiz Game ======" << endl << endl;
    
    Question questions[5] = {
        {"What is the capital of France?", "Paris", "London", "Paris", "Berlin", "Madrid"},
        {"What is 5 + 3?", "8", "6", "7", "8", "9"},
        {"Which planet is closest to the sun?", "Mercury", "Venus", "Mercury", "Earth", "Mars"},
        {"What is the largest ocean?", "Pacific", "Atlantic", "Indian", "Arctic", "Pacific"},
        {"How many continents are there?", "7", "5", "6", "7", "8"}
    };
    
    int score = 0;
    int totalQuestions = 5;
    string answer;
    
    cout << "Welcome to the Quiz! Answer all questions correctly." << endl;
    cout << "There are " << totalQuestions << " questions." << endl << endl;
    
    for (int i = 0; i < totalQuestions; i++)
    {
        cout << "Question " << (i + 1) << ": " << questions[i].question << endl;
        cout << "A) " << questions[i].option1 << endl;
        cout << "B) " << questions[i].option2 << endl;
        cout << "C) " << questions[i].option3 << endl;
        cout << "D) " << questions[i].option4 << endl;
        
        cout << "Your answer (A/B/C/D or full text): ";
        cin >> answer;
        
        // Convert to uppercase for case-insensitive comparison
        if (answer[0] >= 'a' && answer[0] <= 'z')
            answer[0] -= 32;
        
        string selectedAnswer = "";
        if (answer == "A" || answer == questions[i].option1)
            selectedAnswer = questions[i].option1;
        else if (answer == "B" || answer == questions[i].option2)
            selectedAnswer = questions[i].option2;
        else if (answer == "C" || answer == questions[i].option3)
            selectedAnswer = questions[i].option3;
        else if (answer == "D" || answer == questions[i].option4)
            selectedAnswer = questions[i].option4;
        
        if (selectedAnswer == questions[i].answer)
        {
            cout << "Correct!" << endl;
            score++;
        }
        else
        {
            cout << "Wrong! The correct answer is: " << questions[i].answer << endl;
        }
        cout << endl;
    }
    
    cout << "\n===== Quiz Results =====" << endl;
    cout << "Your Score: " << score << "/" << totalQuestions << endl;
    
    float percentage = (float)score / totalQuestions * 100;
    cout << "Percentage: " << percentage << "%" << endl;
    
    if (percentage >= 80)
        cout << "Grade: A - Excellent!" << endl;
    else if (percentage >= 60)
        cout << "Grade: B - Good!" << endl;
    else if (percentage >= 40)
        cout << "Grade: C - Average" << endl;
    else
        cout << "Grade: F - Need more practice" << endl;
    
    return 0;
}

/*
Description:
An interactive quiz game with structured questions, multiple-choice options,
scoring, grading, and performance feedback.
*/