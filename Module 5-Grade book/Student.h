#pragma once
#include "../Module1-CourseRegistry/Person.h"

class Student : public Person
{
    private:
    string completed[10];
    int completedCount;
    public:
    Student() : Person()
    {
        completedCount = 0;
    }
    Student(string n, int i) : Person(n, i)
    {
        completedCount = 0;
    }
    void addCompletedCourse(string code)
    {
        if (completedCount < 10)
        {
            completed[completedCount] = code;
            completedCount++;
        }
    }
    bool hasCompleted(string code)
    {
        for (int i = 0; i < completedCount; i++)
        {
            if (completed[i] == code)
                return true;
        }
        return false;
    }
    void display()
    {
        cout << "Student: " << name << " (ID: " << id << ")" << endl;
    }
};
