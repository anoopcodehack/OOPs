#ifndef ACADEMICRECORD_H
#define ACADEMICRECORD_H

#include "Person.h"

// AcademicRecord class inheriting virtually from Person
class AcademicRecord : virtual public Person {
protected:
    int marks[5];

public:
    AcademicRecord(string n = "", int r = 0);
    virtual ~AcademicRecord();

    void setMarks(const int m[]);
    void getMarks(int m[]) const;
    void inputMarks();
    void display() const override;
};

#endif // ACADEMICRECORD_H
