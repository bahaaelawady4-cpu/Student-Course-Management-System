#include "Person.h"

Person::Person(string n) : name(n) {}

Person::~Person() {}

void Person::display() const {
    cout << "Name: " << name << endl;
}