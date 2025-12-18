#include "Result.h"
#include <iostream>
#include <iomanip>

// Constructor initializes virtual base Person
Result::Result(string n, int r) : Person(n, r), Student(n, r), AcademicRecord(n, r), totalMarks(0), percentage(0.0), status("Fail") {
    // cout << "Result Constructor Called" << endl;
}

Result::~Result() {
    // cout << "Result Destructor Called" << endl;
}

void Result::calculateResult() {
    int m[5];
    getMarks(m);
    totalMarks = 0;
    bool failInAny = false;
    for(int i=0; i<5; ++i) {
        totalMarks += m[i];
        if(m[i] < 40) failInAny = true; // Assuming 40 pass mark
    }
    percentage = totalMarks / 5.0;
    
    if(percentage >= 40 && !failInAny) {
        status = "Pass";
    } else {
        status = "Fail";
    }
}

void Result::display() const {
    // Resolve ambiguity by calling one or both, or just delegation to purpose-built function
    // Here we choose to use our formatted displayInfo
    displayInfo();
}

void Result::displayInfo() const {
    // Display from Person (via Student or AcademicRecord)
    cout << "\n----------------------------" << endl;
    cout << "       STUDENT RESULT       " << endl;
    cout << "----------------------------" << endl;
    Student::display(); // Displays Name and Roll
    AcademicRecord::display(); // Displays Marks
    cout << "Total Marks: " << totalMarks << " / 500" << endl;
    cout << "Percentage : " << fixed << setprecision(2) << percentage << "%" << endl;
    cout << "Result     : " << status << endl;
    cout << "----------------------------" << endl;
}

bool Result::operator>(const Result& other) const {
    return this->percentage > other.percentage;
}
