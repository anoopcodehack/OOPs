#ifndef DATABASE_H
#define DATABASE_H

#include <string>
#include <vector>
#include "Result.h"
#include "sqlite3.h" // Changed to local include assumption

using namespace std;

class Database {
private:
    sqlite3* db;
    string dbName;

public:
    Database(string name = "student_results.db");
    ~Database();

    void initDB();
    void saveResult(const Result& res);
    void getAllResults(vector<Result>& results);
    
    // Helper to execute simple queries
    void executeQuery(const string& query);
};

#endif // DATABASE_H
