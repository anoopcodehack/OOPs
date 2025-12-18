#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

// Student class inheriting virtually from Person to solve Diamond Problem
class Student : virtual public Person {
public:
    Student(string n = "", int r = 0);
    virtual ~Student();

    void inputDetails();
    void display() const override;
};

#endif // STUDENT_H
