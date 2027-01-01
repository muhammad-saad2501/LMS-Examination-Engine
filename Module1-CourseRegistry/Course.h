#pragma once
#include "Instructor.h"

class Course
{
    private:
    string code;
    string name;
    int creditHours;
    string prerequisite;
    Instructor instructor;
    bool instructorAssigned;
    public:
    Course()
    {
        code = "";
        name = "";
        creditHours = 1;
        prerequisite = "";
        instructorAssigned = false;
    }
    Course(string c, string n, int ch, string pre)
    {
        code = c;
        name = n;
        if (ch >= 1 && ch <= 4)
            creditHours = ch;
        else
            creditHours = 3;
        prerequisite = pre;
        instructorAssigned = false;
    }
    void assignInstructor(Instructor i)
    {
        instructor = i;
        instructorAssigned = true;
    }
    string getCode() { return code; }
    string getName() { return name; }
    int getCreditHours() { return creditHours; }
    string getPrerequisite() { return prerequisite; }
    void display()
    {
        cout << code << " - " << name << " (" << creditHours << " CH)";
        if (prerequisite != "")
            cout << ", Prereq: " << prerequisite;
        if (instructorAssigned)
            cout << ", Taught by: " << instructor.getName();
        cout << endl;
    }
};
