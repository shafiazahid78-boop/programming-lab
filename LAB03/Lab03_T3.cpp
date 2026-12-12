/*
lab:03
Name:Shafia Zahid
Roll no:2026-SE-15
Date:12-12-2026
Purpose:Body Mass Index (BMI) calculator
*/
#include<iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double weightKg, heightCm;
	cout << "Weight(kg) :\t";
	cin >> weightKg;
	cout << "Height(cm) :\t";
	cin>> heightCm;
	double heightM=heightCm / 100;
	double bmi = weightKg / pow(heightM, 2);
	cout << fixed << setprecision(2);
	cout << "Height(m)  :\t" << heightM<< endl;
	cout << "BMI  \t:\t" << bmi << endl;
	cout << "BMI rounded :\t" <<static_cast<int>(round(bmi)) <<endl;
	
	return 0;	
}
