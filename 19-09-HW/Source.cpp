#include <iostream>
using namespace std;

int main()
{
	srand(unsigned(time(0)));

	//1
	//int a[5];
	//int b[5];
	//int c[10];

	//cout << "c: ";
	//for (int i = 0; i < 10; i++)
	//{
	//	c[i] = rand() % 21 - 10;
	//	cout << c[i] << "\t";
	//}

	//int j = 0;
	//cout << "\na: ";
	//for (int i = 0; i < 5; i++)
	//{
	//	a[i] = c[j];
	//	cout << a[i] << "\t";
	//	j++;
	//}
	//cout << "\nb: ";
	//for (int i = 0; i < 5; i++)
	//{
	//	b[i] = c[j];
	//	cout << b[i] << "\t";
	//	j++;
	//}

	//2

	//int a[10];
	//int b[10];
	//int c[10];

	//cout << "a: ";
	//for (int i = 0; i < 10; i++)
	//{
	//	a[i] = rand() % 21 - 10;
	//	cout << a[i] << "\t";
	//}
	//cout << "\nb: ";
	//for (int i = 0; i < 10; i++)
	//{
	//	b[i] = rand() % 21 - 10;
	//	cout << b[i] << "\t";
	//}

	//cout << "\nc: ";
	//for (int i = 0; i < 10; i++)
	//{
	//	c[i] = a[i] + b[i];
	//	cout << c[i] << "\t";
	//}

	//3

	/*int arr[7];
	for (int i = 0; i < 7; i++)
	{
		cout << "Enter your expenses for day " << i+1 << endl;
		cin >> arr[i];
	}

	int sum = 0;
	for (int i = 0; i < 7; i++)
	{
		sum += arr[i];
	}
	cout << "Average amount spent: " << sum/7 << endl;
	cout << "Total amount spent: " << sum << endl;
	int count = 0;
	for (int i = 0; i < 7; i++)
	{
		if (arr[i]>100)
		{
			count++;
		}
	}
	cout << "Number of days when the daily expense amount exceeded $100: " << count << endl;
	cout << "Days when the daily expense amount exceeded $100: " << endl;

	for (int i = 0; i < 7; i++)
	{
		if (arr[i] > 100)
		{
			switch (i)
			{
			case 0:
				cout << "Monday\n";
				break;
			case 1:
				cout << "Tuesday\n";
				break;
			case 2:
				cout << "Wednesday\n";
				break;
			case 3:
				cout << "Thursday\n";
				break;
			case 4:
				cout << "Friday\n";
				break;
			case 5:
				cout << "Saturday\n";
				break;
			case 6:
				cout << "Sunday\n";
				break;
			default:
				break;
			}
		}
	}*/

	//4

	/*double exchangeRate[12];
	double interest[12];
	double deposit[12];
	char card;
	int month;

	for (int i = 0; i < 12; i++)
	{
		cout << "Enter the dollar to euro exchange rate for month " << i + 1 << endl;
		cin >> exchangeRate[i];
		cout << "Enter the the accrued interest for month " << i + 1 << endl;
		cin >> interest[i];
		cout << "Enter the amount of the deposit in euros. " << i + 1 << endl;
		cin >> deposit[i];
	}
	
	cout << "Do you have a dollar card? (y/n)" << endl;
	cin >> card;
	if (card == 'y')
	{
		cout << "Enter the month number: " << endl;
		cin >> month;
		month -= 1;
		double amount = (deposit[month] + (deposit[month] * interest[month] / 100)) / exchangeRate[month];
		if (amount >= 500)
		{
			cout << "You can withdraw no more than: " << amount / 2 << " this month" << endl;
		}
	}*/
}