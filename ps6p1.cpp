#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	// define variable
	int qty;
	char status;
	double unit_price = 30.0;
	double ext_price, tax, total;

	cout << "Enter quantity of widgets: ";
	cin >> qty;
	cout << "Enter customer status: A, B, C, or D: ";
	cin >> status;

	// process phase

	if ((qty > 10000) && (status == 'A' || status == 'a')) {
			unit_price = 10.0;
		}
		else if ((qty > 10000) && (status == 'B' || status == 'b')) {
			unit_price = 12.0;
		}
		else if ((qty >= 5000 && qty <= 10000) && (status == 'C' || status == 'c')) {
			unit_price = 20.0;
		}
		else if ((qty >= 5000 && qty <= 10000) && (status == 'D' || status == 'd')) {
			unit_price = 22.0;
		}
		else { unit_price = 30.0; }

		ext_price = qty * unit_price;
		tax = ext_price * .07;
		total = ext_price + tax;

		cout << fixed << setprecision(2);
		cout << "Extended price: $" << ext_price << endl;
		cout << "Tax (7%): $" << tax << endl;
		cout << "Total: $" << total << endl;


		return 0;
}
