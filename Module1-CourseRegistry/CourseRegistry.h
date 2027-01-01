#pragma once
#include "Course.h"
#include "../Module 5-Grade book/Student.h"

class CourseRegistry
{
    private:
    Course courses[10];
    int courseCount;
    int findCourse(string code)
    {
        for (int i = 0; i < courseCount; i++)
        {
            if (courses[i].getCode() == code)
                return i;
        }
        return -1;
    }
    public:
    CourseRegistry()
    {
        courseCount = 0;
    }
    bool addCourse(string code, string name, int ch, string prereq)
    {
        if (courseCount >= 10)
        {
            cout << "Registry is full!" << endl;
            return false;
        }
        Course c(code, name, ch, prereq);
        courses[courseCount] = c;
        courseCount++;
        return true;
    }
    void assignInstructor(string code, Instructor i)
    {
        int index = findCourse(code);
        if (index != -1)
            courses[index].assignInstructor(i);
    }
    bool canStudentTake(Student s, string code)
    {
        int index = findCourse(code);
        if (index == -1)
            return false;
        string pre = courses[index].getPrerequisite();
        if (pre == "")
            return true;
        return s.hasCompleted(pre);
    }
    Course getCourse(string code)
    {
        int index = findCourse(code);
        if (index == -1)
        {
            Course empty;
            return empty;
        }
        return courses[index];
    }
    void displayAll()
    {
        for (int i = 0; i < courseCount; i++)
            courses[i].display();
    }
};
