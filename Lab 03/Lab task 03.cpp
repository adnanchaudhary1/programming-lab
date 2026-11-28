/*
LAB : 03 
NAME : ADNAN RAFIQUE
ROLL NO : 12-SET-01
PURPOSE : FIX BUG 
*/


#include <iostream>
using namespace std; // Bug:01 SEMICOLON MISSING

int main()
{
	cout << "Welcome to the lab!" << endl;
	cout << "Today we learn \"C++\"." << endl;
	// Bug:02  Cout changed to cout 
	cout << "File are in C:\\Lab01"<< endl;
	// Bug:03 backslash corrected
	cout << "Bye!" << endl;
	// Bug:04 Without qutation marks
	return 0;
 } 
