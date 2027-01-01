#include "CourseRegistry.h"

int main()
{
    CourseRegistry registry;
    registry.addCourse("CS201", "Object Oriented Programming", 3, "");
    registry.addCourse("CS201L", "OOP Lab", 1, "CS201");

    Instructor teacher("Mehak Saleem", 101, "Computer Science");
    registry.assignInstructor("CS201", teacher);

    registry.displayAll();

    Student saad("M.Saad", 31);
    cout << "Can Saad take CS201L? ";
    if (registry.canStudentTake(saad, "CS201L")) cout << "Yes" << endl; else cout << "No" << endl;
    saad.addCompletedCourse("CS201");
    cout << "After CS201? ";
    if (registry.canStudentTake(saad, "CS201L")) cout << "Yes" << endl; else cout << "No" << endl;
    return 0;
}
