#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include <set>

class Student : public Person {
private:
    int id;
    double gpa;
    set<string> courses; 

public:
    Student(int i, string n, double g);

    int getId() const;
    double getGpa() const;

    void enrollCourse(string courseName);
    void showCourses() const;
    void display() const override; 
};

#endif