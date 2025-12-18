#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

using namespace std;

// Base class Person
class Person {
protected:
    string name;
    int rollNumber;

public:
    // Constructor with default arguments
    Person(string n = "", int r = 0);

    // Virtual Destructor
    virtual ~Person();

    // Getters
    string getName() const;
    int getRollNumber() const;

    // Setters
    void setName(string n);
    void setRollNumber(int r);

    // Virtual function to display layout
    virtual void display() const;
};

#endif // PERSON_H
