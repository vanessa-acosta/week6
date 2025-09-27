#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	int tickets;
	char location;
	double price_per_ticket;
	double total;

	cout << "Enter the number of concert tickets: ";
	cin >> tickets;
	cout << "Enter your location (H or L): ";
	cin >> location;

	// process phase
	if (location == 'h') location = 'H';
	if (location == 'l') location = 'L';

	if (tickets > 25 || location == 'H') {
		price_per_ticket = 30.0;
	}
	else if ((tickets > 10 && tickets <= 24) || location == 'L') {
		price_per_ticket = 40.0;
	}
	else { price_per_ticket = 50.0; }


	total = tickets * price_per_ticket;
	cout << fixed << setprecision(2);
	cout << "Price per ticket: $" << price_per_ticket << endl;
	cout << "Total cost: $" << total << endl;


	return 0;
}