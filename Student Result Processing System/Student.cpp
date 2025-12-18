#include "Student.h"

Student::Student(string n, int r) : Person(n, r) {
    // cout << "Student Constructor Called" << endl;
}

Student::~Student() {
    // cout << "Student Destructor Called" << endl;
}

void Student::inputDetails() {
    cout << "Enter Name: ";
    cin >> name; // For simplicity, single word name or use getline in main but keep it consistent
    cout << "Enter Roll Number: ";
    cin >> rollNumber;
}

void Student::display() const {
    // Calls Person's display
    Person::display();
}
