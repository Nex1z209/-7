#include <iostream>
#include <string>
using namespace std;
int main() {
	int month_number;
	int day_number;
	string month_name;
		cout << "1) January" << endl;
		cout << "2) February" << endl;
		cout << "3) March" << endl;
		cout << "4) April" << endl;
		cout << "5) May" << endl;
		cout << "6) June" << endl;
		cout << "7) July" << endl;
		cout << "8) August" << endl;
		cout << "9) September" << endl;
		cout << "10) October" << endl;
		cout << "11) November" << endl;
		cout << "12) December" << endl;

		cout << "Choose a month:" << endl;
		cin >> month_number;

		switch (month_number) {
		case 1:
			month_name = "January";
			break;
		case 2:
			month_name = "February";
			break;
		case 3:
			month_name = "March";
			break;
		case 4:
			month_name = "April";
			break;
		case 5:
			month_name = "May";
			break;
		case 6:
			month_name = "June";
			break;
		case 7:
			month_name = "July";
			break;
		case 8:
			month_name = "August";
			break;
		case 9:
			month_name = "September";
			break;
		case 10:
			month_name = "October";
			break;
		case 11:
			month_name = "November";
			break;
		case 12:
			month_name = "December";
			break;
		default:
			cout << "Wrong month number" << endl;
			return 1;
		}
		cout << "Enter day of the month: " << endl;
		cin >> day_number;
		cout << "Calendar: " << month_name << day_number << endl;
		return 0;
}
