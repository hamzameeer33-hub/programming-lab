/*
Lab2: Task3
Name: Hamza khalid
Roll no: 05-SET-01
Date: 8-12-2026
Program: Bug Hunt - Fix 5 Bugs.
*/

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50; // BUG 1: Constant cannot be reassigned
                               //int PASS-MARKS=60; is an error
    int quiz1 = 18; // BUG 2: Variable name cannot start with a number
    char grade = 'B'; // BUG 3: char requires single quotation marks
    double cgpa = 3.45;// BUG 4: Use double instead of int for decimal values.
    int semester = 1; // BUG 5: Semester variable was not declared

    cout << "Quiz 1      : " << quiz1 << endl;
    cout << "Grade       : " << grade << endl;
    cout << "CGPA        : " << cgpa << endl;
    cout << "Pass marks  : " << PASS_MARKS << endl;
    cout << "Semester    : " << semester << endl;

    return 0;
}
