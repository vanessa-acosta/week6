#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	char equip_code;
	char day_code;
	double rental_cost = 0.0;

	cout << "Enter your equipment code (A, B, or C): ";
	cin >> equip_code;
	cout << "Enter F for full day rental or H for half day rental: ";
	cin >> day_code;

	// process phase
	if (equip_code == 'A' && day_code == 'F') {
		rental_cost = 10.00;
	}
	else if (equip_code == 'A' && day_code == 'H') {
		rental_cost = 15.00;
	}
	else if (equip_code == 'B' && day_code == 'F') {
		rental_cost = 20.00;
	}
	else if (equip_code == 'B' && day_code == 'H') {
		rental_cost = 35.00;
	}
	else if (equip_code == 'C' && day_code == 'H') {
		rental_cost = 40.00;
	}
	else if (equip_code == 'C' && day_code == 'F') {
		rental_cost = 45.00;
	}
	else { rental_cost = 50.00; }

	cout << fixed << setprecision(2);
	cout << "Rental cost: $" << rental_cost << endl;


	return 0;

}