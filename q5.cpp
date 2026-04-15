#include <iostream>
#include <string>
using namespace std;

class Teacher;

class Student {
private:
    string name;
    double grade1, grade2, grade3;

public:
    Student(string n, double g1, double g2, double g3) 
        : name(n), grade1(g1), grade2(g2), grade3(g3) {}

    void displayGrades() {
        cout << name << "'s Grades: " << grade1 << ", " << grade2 << ", " << grade3 << endl;
    }

    friend class Teacher;

    friend double calculateAverageGrade(Student s);
};
class Teacher {
public:
    void freeGrade(Student &s, int gradeNumber, double newGrade) {
        cout << "\n[Teacher Action] Updating grade " << gradeNumber << " for " << s.name << "..." << endl;
        if (gradeNumber == 1) s.grade1 = newGrade;
        else if (gradeNumber == 2) s.grade2 = newGrade;
        else if (gradeNumber == 3) s.grade3 = newGrade;
    }
};

double calculateAverageGrade(Student s) {
    return (s.grade1 + s.grade2 + s.grade3) / 3.0;
}

int main() {
    Student st1("Pasha", 55.0, 62.0, 48.0);
    Teacher mrSmith;

    cout << "--- School Grading System ---" << endl;
    st1.displayGrades();
    cout << "Initial Average: " << calculateAverageGrade(st1) << endl;

    mrSmith.freeGrade(st1, 3, 75.0); 

    st1.displayGrades();
    cout << "New Average: " << calculateAverageGrade(st1) << endl;
    cout << "-----------------------------" << endl;

    return 0;
}