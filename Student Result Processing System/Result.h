#ifndef RESULT_H
#define RESULT_H

#include "Student.h"
#include "AcademicRecord.h"
#include "Evaluation.h"

// Result class inheriting from Student, AcademicRecord (Diamond Problem) and Evaluation (Abstract)
class Result : public Student, public AcademicRecord, public Evaluation {
private:
    int totalMarks;
    double percentage;
    string status;

public:
    // Constructor
    Result(string n = "", int r = 0);
    ~Result();

    // Implement pure virtual function
    void calculateResult() override;

    // Resolve Diamond Problem for display()
    void display() const override;

    // Display all details
    void displayInfo() const;

    // Getters for DB
    int getTotal() const { return totalMarks; }
    double getPercentage() const { return percentage; }
    string getStatus() const { return status; }
    
    // Setters for DB retrieval
    void setStats(int t, double p, string s) {
        totalMarks = t;
        percentage = p;
        status = s;
    }

    // Operator Overloading (> operator to compare percentage)
    bool operator>(const Result& other) const;
};

#endif // RESULT_H
