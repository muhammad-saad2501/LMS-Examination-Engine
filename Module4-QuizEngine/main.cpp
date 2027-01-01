#include "Quiz.h"

int main()
{
    Course oop("CS201", "Object Oriented Programming", 3, "");
    Student saad("M.Saad", 31);

    Quiz quiz("QZ-03", 20);
    quiz.setCourse(oop);
    quiz.addQuestion("Which feature hides data inside a class?",
                     "Inheritance", "Encapsulation", "Compilation", "Recursion", 'B', 5);
    quiz.addQuestion("Which keyword blocks access from outside?",
                     "public", "static", "private", "friend", 'C', 5);
    quiz.takeQuiz();
    quiz.showResult();
    quiz.showResultFor(saad);
    cout << "Weight of quiz: " << quiz.getWeight() << "%" << endl;
    return 0;
}
