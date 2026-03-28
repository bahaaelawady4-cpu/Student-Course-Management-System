#include "Student.h"
#include <iomanip>

Student::Student(int i, string n, double g) : Person(n), id(i), gpa(g) {}

int Student::getId() const { return id; }

double Student::getGpa() const { return gpa; }

void Student::enrollCourse(string courseName) {
    courses.insert(courseName); 
}

void Student::showCourses() const {
    cout << "Courses: ";
    for (const auto& c : courses) cout << "[" << c << "] ";
    cout << endl;
}

void Student::display() const {  
    cout << "ID: " << id << " | Name: " << name
        << " | GPA: " << fixed << setprecision(2) << gpa << endl;
}