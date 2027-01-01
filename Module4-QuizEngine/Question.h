#pragma once
#include <iostream>
#include <string>
using namespace std;

class Question
{
    private:
    string text;
    string options[4];
    char correctOption;
    int points;
    public:
    Question()
    {
        text = "";
        correctOption = 'A';
        points = 1;
    }
    Question(string t, string a, string b, string c, string d, char correct, int p)
    {
        text = t;
        options[0] = a;
        options[1] = b;
        options[2] = c;
        options[3] = d;
        setCorrectOption(correct);
        setPoints(p);
    }
    void setCorrectOption(char c)
    {
        if (c == 'A' || c == 'B' || c == 'C' || c == 'D')
            correctOption = c;
        else
            correctOption = 'A';
    }
    void setPoints(int p)
    {
        if (p > 0)
            points = p;
        else
            points = 1;
    }
    int getPoints() { return points; }
    bool checkAnswer(char answer)
    {
        return answer == correctOption;
    }
    void display()
    {
        cout << text << " (" << points << " pts)" << endl;
        for (int i = 0; i < 4; i++)
            cout << "  " << char('A' + i) << ") " << options[i] << endl;
    }
};
