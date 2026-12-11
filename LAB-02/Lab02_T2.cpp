/*
Lab02 : Task02
Name  : Hamza khalid
Roll no: 05-SET-01 
Date   : 8-12-2026
Program: Data Type Memory Size.
*/

#include <iostream>
using namespace std;

int main()
{ 
	cout << "Data Type\tBytes\tExample\n";
	cout << "---------\t-----\t-------\n";
	
	cout << "char\t\t" << sizeof(char) << "\t'A'\n";
	cout << "bool\t\t" << sizeof(bool) << "\ttrue\n";
	cout << "int\t\t" << sizeof(int) << "\t19\n";
	cout << "float\t\t" << sizeof(float) << "\t3.5f\n";
	cout << "double\t\t" << sizeof(double) << "\t3.14159\n";
	cout << "long long\t" << sizeof(long long) << "\t9000000000\n";
	
	return 0;
}
