#pragma once
#include "CourseGrade.h"
#include "Student.h"
#include "../Module1-CourseRegistry/Course.h"

class Gradebook
{
    private:
    Student student;          // AGGREGATION: the Student is made outside
    CourseGrade courses[10];
    int courseCount;
    int findCourse(string code)
    {
        for (int i = 0; i < courseCount; i++)
        {
            if (courses[i].getCourseCode() == code)
                return i;
        }
        return -1;
    }
    public:
    Gradebook(Student s)
    {
        student = s;
        courseCount = 0;
    }
    // ASSOCIATION: uses a Course only to read its data, does not keep it
    // COMPOSITION: creates its own CourseGrade object from that data
    bool addCourse(Course c)
    {
        if (courseCount >= 10)
            return false;
        CourseGrade g(c.getCode(), c.getName(), c.getCreditHours());
        courses[courseCount] = g;
        courseCount++;
        return true;
    }
    // AGGREGATION: the Assessment (or a Quiz) is made outside
    void addAssessment(string code, Assessment a)
    {
        int index = findCourse(code);
        if (index != -1)
            courses[index].addAssessment(a);
    }
    double getGPA()
    {
        int points = 0;
        int credits = 0;
        for (int i = 0; i < courseCount; i++)
        {
            points = points + courses[i].getGradePoints() * courses[i].getCreditHours();
            credits = credits + courses[i].getCreditHours();
        }
        if (credits == 0)
            return 0;
        return double(points) / credits;
    }
    void displayTranscript()
    {
        cout << "===== TRANSCRIPT =====" << endl;
        student.display();
        for (int i = 0; i < courseCount; i++)
            courses[i].display();
        cout << "GPA: " << getGPA() << endl;
    }
};
