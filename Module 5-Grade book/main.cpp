#include "Gradebook.h"

int main()
{
    Student saad("M.saad ", 31);
    Gradebook book(saad);

    Course oop("CS201", "Object Oriented Programming", 3, "");
    book.addCourse(oop);

    Assessment midterm("Midterm", 40, 50, 30);
    Assessment finalExam("Final", 85, 100, 50);
    book.addAssessment("CS201", midterm);
    book.addAssessment("CS201", finalExam);

    book.displayTranscript();
    return 0;
}
