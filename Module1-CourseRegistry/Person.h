#pragma once
#include <iostream>
#include <string>
using namespace std;

class Person
{
    protected:
    string name;
    int id;
    public:
    Person()
    {
        name = "";
        id = 0;
    }
    Person(string n, int i)
    {
        name = n;
        if (i > 0)
            id = i;
        else
            id = 0;
    }
    string getName() { return name; }
    int getId() { return id; }
    void display()
    {
        cout << name << " (ID: " << id << ")" << endl;
    }
};
