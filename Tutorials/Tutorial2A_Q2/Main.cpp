#include <iostream>
#include "BankAccount.h"
using namespace std;

int main() 
{
	BankAccount acc1("12345", 10.50), acc2("542321", 20.50);

	cout << "Bank Account List:\n";
	cout << "Account 1:\n";
	cout << acc1;
	cout << "Account 2:\n";
	cout << acc2;
	cout << endl;

	cout << acc1 + 100;
	cout << endl;
	cout << acc2 - 5;
	cout << endl;

	if (acc1 < acc2)
	{
		cout << "Account number 12345 has a lower balance than account number 54321";
	}
	else
		cout << "Account number 54321 has a lower balance than account number 12345";

	cout << "\n\n";

	if (acc1 > acc2)
	{
		cout << "Account number 12345 has a higher balance than account number 54321";
	}
	else
		cout << "Account number 54321 has a higher balance than account number 12345";

	cout << "\n\n";
	cout << acc1 - 95;
	cout << endl;

	if (acc1 == acc2)
	{
		cout << "Account number 12345 has the same balance as account number 54321\n";
	}

	return 0;
}