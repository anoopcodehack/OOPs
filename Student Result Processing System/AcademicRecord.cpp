#include "AcademicRecord.h"

AcademicRecord::AcademicRecord(string n, int r) : Person(n, r) {
    for(int i=0; i<5; ++i) marks[i] = 0;
}

AcademicRecord::~AcademicRecord() {
    // cout << "AcademicRecord Destructor Called" << endl;
}

void AcademicRecord::setMarks(const int m[]) {
    for(int i=0; i<5; ++i) {
        marks[i] = m[i];
    }
}

void AcademicRecord::getMarks(int m[]) const {
    for(int i=0; i<5; ++i) {
        m[i] = marks[i];
    }
}

void AcademicRecord::inputMarks() {
    cout << "Enter Marks for 5 subjects: " << endl;
    for(int i=0; i<5; ++i) {
        cout << "Subject " << (i+1) << ": ";
        cin >> marks[i];
        if (marks[i] < 0 || marks[i] > 100) {
            throw string("Invalid marks! Marks must be between 0 and 100.");
        }
    }
}

void AcademicRecord::display() const {
    cout << "Marks: ";
    for(int i=0; i<5; ++i) {
        cout << marks[i] << " ";
    }
    cout << endl;
}
