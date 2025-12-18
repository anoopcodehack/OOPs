#include "Database.h"
#include <iostream>
#include <sstream>

Database::Database(string name) : dbName(name), db(nullptr) {
    // Open connection
}

Database::~Database() {
    if(db) {
        sqlite3_close(db);
        // cout << "Database Connection Closed" << endl;
    }
}

void Database::initDB() {
    int rc = sqlite3_open(dbName.c_str(), &db);
    if(rc) {
        throw string("Can't open database: ") + sqlite3_errmsg(db);
    }
    
    // Create Table
    string sql = "CREATE TABLE IF NOT EXISTS STUDENTS("
                 "ID INTEGER PRIMARY KEY AUTOINCREMENT,"
                 "ROLL_NO INT,"
                 "NAME TEXT,"
                 "M1 INT, M2 INT, M3 INT, M4 INT, M5 INT,"
                 "TOTAL INT,"
                 "PERCENTAGE REAL,"
                 "STATUS TEXT);";
                 
    char* zErrMsg = 0;
    rc = sqlite3_exec(db, sql.c_str(), 0, 0, &zErrMsg);
    if(rc != SQLITE_OK) {
        string error = "SQL error: " + string(zErrMsg);
        sqlite3_free(zErrMsg);
        throw error;
    }
}

void Database::saveResult(const Result& res) {
    int roll = res.getRollNumber();
    string name = res.getName();
    int m[5];
    res.getMarks(m);
    int total = res.getTotal();
    double percent = res.getPercentage();
    string status = res.getStatus();
    
    stringstream ss;
    ss << "INSERT INTO STUDENTS (ROLL_NO, NAME, M1, M2, M3, M4, M5, TOTAL, PERCENTAGE, STATUS) VALUES ("
       << roll << ", '" << name << "', "
       << m[0] << ", " << m[1] << ", " << m[2] << ", " << m[3] << ", " << m[4] << ", "
       << total << ", " << percent << ", '" << status << "');";
       
    char* zErrMsg = 0;
    int rc = sqlite3_exec(db, ss.str().c_str(), 0, 0, &zErrMsg);
    if(rc != SQLITE_OK) {
        string error = "SQL error: " + string(zErrMsg);
        sqlite3_free(zErrMsg);
        throw error;
    } else {
        cout << "Record saved successfully to database!" << endl;
    }
}

void Database::getAllResults(vector<Result>& results) {
    string sql = "SELECT * FROM STUDENTS;";
    sqlite3_stmt* stmt;
    
    int rc = sqlite3_prepare_v2(db, sql.c_str(), -1, &stmt, 0);
    if(rc != SQLITE_OK) {
        throw string("Failed to fetch data: ") + sqlite3_errmsg(db);
    }
    
    while(sqlite3_step(stmt) == SQLITE_ROW) {
        int roll = sqlite3_column_int(stmt, 1);
        string name = string(reinterpret_cast<const char*>(sqlite3_column_text(stmt, 2)));
        int m[5];
        m[0] = sqlite3_column_int(stmt, 3);
        m[1] = sqlite3_column_int(stmt, 4);
        m[2] = sqlite3_column_int(stmt, 5);
        m[3] = sqlite3_column_int(stmt, 6);
        m[4] = sqlite3_column_int(stmt, 7);
        int total = sqlite3_column_int(stmt, 8);
        double percent = sqlite3_column_double(stmt, 9);
        string status = string(reinterpret_cast<const char*>(sqlite3_column_text(stmt, 10)));
        
        Result r(name, roll);
        r.setMarks(m);
        r.setStats(total, percent, status);
        results.push_back(r);
    }
    
    sqlite3_finalize(stmt);
}

void Database::executeQuery(const string& query) {
    // Helper if needed for other queries
}
