#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>
using namespace std;

class Person {
protected:
    string name;

public:
    Person(string n);
    virtual ~Person();
    virtual void display() const; 
};
#endif