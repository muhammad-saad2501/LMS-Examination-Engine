#pragma once
#include "Person.h"

class Instructor : public Person
{
    private:
    string department;
    public:
    Instructor() : Person()
    {
        department = "";
    }
    Instructor(string n, int i, string d) : Person(n, i)
    {
        department = d;
    }
    string getDepartment() { return department; }
    void display()
    {
        cout << "Instructor: " << name << " (ID: " << id << "), Dept: " << department << endl;
    }
};
