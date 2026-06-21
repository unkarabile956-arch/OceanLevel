// OceanLevel.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	const double RISE_PER_YEAR = 1.5; // in millimeters

	double riseIn5Years = RISE_PER_YEAR * 5; // Calculate the rise in ocean level in 5 years
	double riseIn7Years = RISE_PER_YEAR * 7; // Calculate the rise in ocean level in 7 years
	double riseIn10Years = RISE_PER_YEAR * 10; // Calculate the rise in ocean level in 10 years

	cout << "The ocean level will rise by " << riseIn5Years << " millimeters in 5 years." << endl;

	cout << "The ocean level will rise by " << riseIn7Years << " millimeters in 7 years." << endl;

	cout << "The ocean level will rise by " << riseIn10Years << " millimeters in 10 years." << endl;

	return 0;

}

