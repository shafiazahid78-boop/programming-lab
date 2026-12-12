/*
lab:03
Name:Shafia Zahid
Roll no:2026-SE-15
Date:12-12-2026
Purpose:Bug hunt : fix 5 bugs.
*/
#include<iostream>
using namespace std;
int main()
{
	int quiz1 = 7, quiz2 = 8, quiz3 = 9;
	double fahrenheit = 98.6;
	int obtained = 45, total = 60;
	int bonus = 10;
	double average = (quiz1 + quiz2 + quiz3)/3.0;//BUG1:missing(),also need 3.0 for double division.
	double celsius = 5.0 / 9.0 * (fahrenheit - 32);//BUG2:5/9=0 due to integer division,need 5.0/0.0
	double percentage = (double)obtained / total * 100;//BUG 3 : obtained/total = 0 due to integer division, need (double) cast
	bonus += 5;// BUG 4 : bonus was 10, +=5 gives 15 -keep as is to get expected 15 (if written as =+5 or =5 it would be wrong)
	int Leftover = 17 % 4;//BUG5:17.5%4 is compile error.%works only with integers,use 17 asinstructed
	
	cout << "Average\t: " << average << endl;
	cout << "Celsius\t: " << celsius << endl;
	cout << "Percentage : " << percentage << endl;
	cout << "Bonus\t: " << bonus << endl;
	cout << "Leftover : " << Leftover << endl;
	
	return 0;
}
