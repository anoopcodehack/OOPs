#include "Person.h"

// Constructor
Person::Person(string n, int r) : name(n), rollNumber(r) {
    // cout << "Person Constructor Called" << endl;
}

// Virtual Destructor
Person::~Person() {
    // cout << "Person Destructor Called" << endl;
}

// Getters
string Person::getName() const {
    return name;
}

int Person::getRollNumber() const {
    return rollNumber;
}

// Setters
void Person::setName(string n) {
    name = n;
}

void Person::setRollNumber(int r) {
    rollNumber = r;
}

// Display
void Person::display() const {
    cout << "Name: " << name << endl;
    cout << "Roll No: " << rollNumber << endl;
}
