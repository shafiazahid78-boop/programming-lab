/*
lab:02
Name:Shafia Zahid
Roll no:2026-SE-15
Date:08-12-2026
Purpose:How much memory does each type use?
*/
#include<iostream>
using namespace std;
int main()
{
	cout << "Datatype\tBytes\tExample" << endl;
	cout << "_________\t_____\t________"<< endl;
	cout << "char\t\t" << sizeof (char)<< "\t'A'" << endl;
	cout << "bool\t\t" << sizeof (bool)<< "\ttrue" << endl;
	cout << "int\t\t" << sizeof(int) <<"\t27" << endl;
	cout << "float\t\t" <<sizeof(float) << "\t3.5f" << endl;
	cout << "double\t\t" <<sizeof(double) << "\t3.14159"<< endl;
	cout << "long long\t"<< sizeof (long long) <<"\t9000000000" << endl;
	return 0;
}
