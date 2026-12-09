/*
lab:02
Name:Shafia Zahid
Roll no:2026-SE-15
Date:08-12-2026
Purpose:Making Student Record 
*/

#include<iostream>
#include<string>
using namespace std;
int main()
{
	string Fullname, Rollno;
	int age;
	double cgpa;
	char section;
	getline(cin, Fullname);
	cin>>Rollno>>age>>cgpa>>section;
	cout<<endl;
	
	cout<<"==========STUDENT RECORD=========="<< endl;
	cout << "Name\t\t: "<< Fullname<<endl;
	cout << "Roll No\t\t: "<< Rollno<< endl;
	cout << "Age\t\t: " << age<< endl;
	cout << "CGPA\t\t: " << cgpa<< endl;
	cout << "Section\t\t: " <<section<< endl;
	cout<<"===================================="<< endl;
	return 0;
	
}
