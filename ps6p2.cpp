#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	int qty;
	double part_num, cost_per_unit;
	double total;


	cout << "Enter your part number (10, 99, 55, 70, 50): ";
	cin >> part_num;
	cout << "Enter the quantity: ";
	cin >> qty;

	// process phase
    
	if (part_num == 10 && qty > 1000) {
		cost_per_unit = 1.00;
	}
	else if (part_num == 99 && qty > 500) {
		cost_per_unit = 2.00;
	}
	else { cost_per_unit = 5.00; }

	total = cost_per_unit * qty;
	cout << fixed << setprecision(2);
	cout << "Cost per unit: $" << cost_per_unit << endl;
	cout << "Total cost : $" << total << endl;


return 0;

}