#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	// define variable
	char job_code;
	double hours, rate = 0.0;
	double gross_pay;

	cout << "Enter your job code (A, J or L): ";
	cin >> job_code;
	cout << "Enter hours worked: ";
	cin >> hours;

	// process phase

	if (job_code == 'A' || job_code == 'a') {
		if (hours > 40)
			rate = 25.00;
		else 
			rate = 20.00;
	}
	else if (job_code == 'L' || job_code == 'l') {
		if (hours > 40)
			rate = 50.00;
		else
			rate = 40.00;
	}
	else if (job_code == 'J' || job_code == 'j') {
		if (hours > 60)
			rate = 100.00;
		else
			rate = 75.00;
	}
	
	gross_pay = hours * rate;
	cout << fixed << setprecision(2);
	cout << "Pay rate: $" << rate << endl;
	cout << "Gross pay: $" << gross_pay << endl;

	return 0;

}