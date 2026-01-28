# Student Result Processing System (C++)

## 📌 Overview

The **Student Result Processing System** is a C++ application designed to manage student academic records and results efficiently. The system uses a **SQLite database** for persistent storage and follows a **modular, object-oriented architecture** to ensure maintainability and scalability.

This project demonstrates practical usage of **C++ with database integration**, going beyond basic console applications.

---

## 🎯 Features

* Manage student details and academic records
* Store and retrieve data using **SQLite database**
* Perform **CRUD operations** (Create, Read, Update, Delete)
* Object-Oriented design with multiple classes
* Exception handling for database and input errors
* Persistent storage of results

---

## 🧱 Project Structure

```
Student Result Processing System/
│
├── AcademicRecord.cpp / .h   # Handles academic record details
├── Person.cpp / .h           # Base class for person-related data
├── Student.cpp / .h          # Student-related operations
├── Result.cpp / .h           # Result processing logic
├── Database.cpp / .h         # SQLite database integration
├── Evaluation.h              # Evaluation logic
├── main.cpp                  # Application entry point
├── sqlite3.c                 # SQLite source
├── build.bat                 # Build script
├── README.md                 # Project documentation
```

---

## 🛠 Technologies Used

* **C++**
* **Object-Oriented Programming (OOP)**
* **SQLite (Database Integration)**
* **Exception Handling**
* **Multi-file Project Structure**

---

## ⚙️ How to Compile and Run

### Using GCC (Windows / Linux)

```bash
g++ main.cpp Student.cpp Person.cpp AcademicRecord.cpp Result.cpp Database.cpp sqlite3.c -o student_result
./student_result
```

### Using build script (Windows)

```bash
build.bat
```

---

## 📊 Sample Workflow

1. Add new student details
2. Insert academic records
3. Store results in the database
4. Retrieve and display results

---

## 🚀 Learning Outcomes

* Learned how to integrate **SQLite with C++**
* Applied **OOP principles** in a real-world scenario
* Improved understanding of **database-driven applications**
* Gained experience with **error handling and modular design**

---

## 📎 Future Enhancements

* Add user authentication
* Implement role-based access
* Export results to CSV/PDF
* Improve UI (menu-driven enhancements)

---

## 👨‍💻 Author

**Anoop A**

---

⭐ If you found this project useful, feel free to star the repository!
