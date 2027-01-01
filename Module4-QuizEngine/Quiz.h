#pragma once
#include "Question.h"
#include "../Module 5-Grade book/Assessment.h"
#include "../Module 5-Grade book/Student.h"
#include "../Module1-CourseRegistry/Course.h"

class Quiz : public Assessment
{
    private:
    string quizId;
    Question questions[10];
    int questionCount;
    int totalPoints;
    Course course;
    bool courseSet;
    public:
    Quiz(string id, double w) : Assessment("Quiz " + id, 0, 100, w)
    {
        quizId = id;
        questionCount = 0;
        totalPoints = 0;
        courseSet = false;
    }
    void setCourse(Course c)
    {
        course = c;
        courseSet = true;
    }
    bool addQuestion(string text, string a, string b, string c, string d, char correct, int points)
    {
        if (questionCount >= 10)
        {
            cout << "Quiz is full!" << endl;
            return false;
        }
        Question q(text, a, b, c, d, correct, points);
        questions[questionCount] = q;
        questionCount++;
        totalPoints = totalPoints + points;
        return true;
    }
    void takeQuiz()
    {
        int score = 0;
        cout << "=== Quiz " << quizId << " ===" << endl;
        if (courseSet)
            cout << "Course: " << course.getName() << endl;
        for (int i = 0; i < questionCount; i++)
        {
            cout << "Q" << i + 1 << ". ";
            questions[i].display();
            char answer;
            cout << "Your Answer: ";
            cin >> answer;
            if (questions[i].checkAnswer(answer))
            {
                score = score + questions[i].getPoints();
                cout << "CORRECT" << endl;
            }
            else
                cout << "WRONG" << endl;
        }
        setTotalMarks(totalPoints);
        setObtainedMarks(score);
    }
    void showResult()
    {
        cout << "Quiz Score: " << obtainedMarks << "/" << totalMarks << endl;
    }
    void showResultFor(Student s)
    {
        cout << "Result of " << s.getName() << ": " << obtainedMarks << "/" << totalMarks << endl;
    }
};
