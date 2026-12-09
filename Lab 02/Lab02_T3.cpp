/*
lab:02
Name:Shafia Zahid
Roll no:2026-SE-15
Date:08-12-2026
Purpose:Bug hunt : fix 5 bugs
*/
#include<iostream>
using namespace std;
int main ()
{
	const int PASS_MARKS = 50;
	double Quiz1 = 18;//BUG01 : wrong name. wrong datatype. int cannot store decimal value
	char grade = 'B'; //BUG02 = Missing terminating " character
	int cgpa = 3.45;
	//PASS_MARKS = 40;// BUG03 : new value cannot be assign to constant value so value dont change 
	int semester = 1;
	
	cout << "Quiz 1		: " << Quiz1 << endl;//BUG04 fix : was 1stQuiz (undeclared) 
	cout << "Grade		: " << grade << endl;
	cout << "CGPA		: " << cgpa << endl;
	cout << "Pass marks\t: " << PASS_MARKS << endl;
	cout << "Semester	: " << semester << endl;// BUG05 : semester was not declared before
return 0;
}
