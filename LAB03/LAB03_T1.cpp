/*
lab:03
Name:Shafia Zahid
Roll no:2026-SE-15
Date:12-12-2026
Purpose:Shopping Bill with 18% sales tax
*/

#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	const double TAX_RATE=0.18;
	string itemName;
	double unitPrice;
	int quantity;
	
	cout << "Item Name:";
	getline(cin, itemName);
	cout << "Unit Price:";
	cin >> unitPrice;
	cout << "Quantity:";
	cin >> quantity;
	double subtotal= unitPrice * quantity;
	double tax= subtotal * TAX_RATE;
	double total= subtotal + tax;

	cout <<"-----------BILL-----------"<<endl;
	cout << "Item:\t\t"<< itemName <<endl;
	cout << fixed << setprecision(2);
	cout << "Subtotal:\tRs." <<subtotal << endl;
	cout << "Tax(18%):\tRs." << tax<< endl;
	cout << "Total:\t\tRs." << total<< endl;
	cout <<"--------------------------"<<endl;
	return 0;
}
