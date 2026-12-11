
/* Lab02 : Task 01
   Name    : Hamza Khalid
   Roll No : 05-SET-01
   Date    : 08-12-2026
   Purpose : Student Record Card
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    string fullName, rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Full name : ";
    getline(cin, fullName);

    cout << "Roll no   : ";
    cin >> rollNo;

    cout << "Age       : ";
    cin >> age;

    cout << "CGPA      : ";
    cin >> cgpa;

    cout << "Section   : ";
    cin >> section;

    cout << endl;

    cout << "========== STUDENT RECORD ==========" << endl;

    cout << "Name\t\t: " << fullName << endl;
    cout << "Roll No\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;

    cout << "====================================" << endl;

    return 0;
}
