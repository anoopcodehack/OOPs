#include <iostream>
#include <vector>
#include "Result.h"
#include "Database.h"

// Template function to compare two students based on percentage
template <typename T>
const T& getTopper(const T& s1, const T& s2) {
    return (s1 > s2) ? s1 : s2;
}

void printMenu() {
    cout << "\n==========================================" << endl;
    cout << "   STUDENT RESULT PROCESSING SYSTEM       " << endl;
    cout << "==========================================" << endl;
    cout << "1. Add New Student Result" << endl;
    cout << "2. View All Saved Results" << endl;
    cout << "3. Compare Two Students" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice: ";
}

int main() {
    Database db("school_results.db");
    
    try {
        db.initDB();
    } catch(const string& e) {
        cerr << "Database Initialization Failed: " << e << endl;
        return 1;
    }
    
    int choice;
    do {
        printMenu();
        cin >> choice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n'); 
            choice = 0;
        }

        switch(choice) {
            case 1: {
                try {
                    Result res;
                    res.inputDetails(); // From Student (via Result)
                    res.inputMarks();   // From AcademicRecord (via Result)
                    res.calculateResult();
                    res.displayInfo();
                    
                    db.saveResult(res);
                } catch(const string& msg) {
                    cerr << "Error: " << msg << endl;
                }
                break;
            }
            case 2: {
                try {
                    vector<Result> results;
                    db.getAllResults(results);
                    
                    if(results.empty()) {
                        cout << "No records found in database." << endl;
                    } else {
                        cout << "\n--- All Saved Results ---" << endl;
                        for(const auto& r : results) {
                            r.displayInfo();
                        }
                    }
                } catch(const string& msg) {
                    cerr << "Error fetching results: " << msg << endl;
                }
                break;
            }
            case 3: {
                // Compare two students with user input
                cout << "\n--- Compare Two Students ---" << endl;
                try {
                    cout << "\nEnter details for Student 1:" << endl;
                    Result s1;
                    s1.inputDetails();
                    s1.inputMarks();
                    s1.calculateResult();

                    cout << "\nEnter details for Student 2:" << endl;
                    Result s2;
                    s2.inputDetails();
                    s2.inputMarks();
                    s2.calculateResult();

                    cout << "\n--- Comparison Result ---" << endl;
                    cout << "Student 1: " << s1.getName() << " (" << s1.getPercentage() << "%)" << endl;
                    cout << "Student 2: " << s2.getName() << " (" << s2.getPercentage() << "%)" << endl;

                    const Result& topper = getTopper(s1, s2);
                    cout << "Higher Scorer is: " << topper.getName() << " with " << topper.getPercentage() << "%" << endl;
                } catch(const string& msg) {
                    cerr << "Error: " << msg << endl;
                }
                break;
            }
            case 4:
                cout << "Exiting system. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid Choice! Try again." << endl;
        }
        
    } while(choice != 4);

    return 0;
}
