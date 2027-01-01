#pragma once
#include "Assessment.h"

class CourseGrade
{
    private:
    string courseCode;
    string courseName;
    int creditHours;
    Assessment assessments[5];
    int assessmentCount;
    public:
    CourseGrade()
    {
        courseCode = "";
        courseName = "";
        creditHours = 3;
        assessmentCount = 0;
    }
    CourseGrade(string code, string name, int ch)
    {
        courseCode = code;
        courseName = name;
        creditHours = ch;
        assessmentCount = 0;
    }
    string getCourseCode() { return courseCode; }
    int getCreditHours() { return creditHours; }
    // AGGREGATION: the Assessment (or a Quiz) is made outside and given to us
    bool addAssessment(Assessment a)
    {
        if (assessmentCount >= 5)
            return false;
        assessments[assessmentCount] = a;
        assessmentCount++;
        return true;
    }
    double getPercentage()
    {
        double total = 0;
        for (int i = 0; i < assessmentCount; i++)
            total = total + assessments[i].getWeightedScore();
        return total;
    }
    char getLetterGrade()
    {
        double p = getPercentage();
        if (p >= 90) return 'A';
        if (p >= 80) return 'B';
        if (p >= 70) return 'C';
        if (p >= 60) return 'D';
        return 'F';
    }
    int getGradePoints()
    {
        char g = getLetterGrade();
        if (g == 'A') return 4;
        if (g == 'B') return 3;
        if (g == 'C') return 2;
        if (g == 'D') return 1;
        return 0;
    }
    void display()
    {
        cout << courseCode << " - " << courseName << " (" << creditHours << " CH)" << endl;
        for (int i = 0; i < assessmentCount; i++)
        {
            cout << "   ";
            assessments[i].display();
        }
        cout << "   Total: " << getPercentage() << "%  Grade: " << getLetterGrade() << endl;
    }
};
