@echo off
echo ==========================================
echo Starting Build Process...
echo ==========================================

REM Check if g++ exists
where g++ >nul 2>nul
if %ERRORLEVEL% NEQ 0 (
    echo Error: g++ [MinGW] is not found in your PATH.
    echo Please install MinGW and ensure g++ is accessible.
    pause
    exit /b
)

REM Check if sqlite3.c exists
if not exist sqlite3.c (
    echo Error: sqlite3.c is missing!
    echo Please download the sqlite amalgamation zip and extract sqlite3.c here.
    pause
    exit /b
)

echo Compiling sqlite3.c as C code...
gcc -c sqlite3.c -o sqlite3.o
if %ERRORLEVEL% NEQ 0 (
    echo Error compiling sqlite3.c
    pause
    exit /b
)

echo Compiling C++ files and linking...
g++ main.cpp Person.cpp Student.cpp AcademicRecord.cpp Result.cpp Database.cpp sqlite3.o -o student_system.exe

if %ERRORLEVEL% NEQ 0 (
    echo.
    echo ==========================================
    echo COMPILATION FAILED!
    echo ==========================================
    echo Check the errors above.
    pause
    exit /b
)

echo.
echo ==========================================
echo Compilation Successful! Launching System...
echo ==========================================
student_system.exe
pause
