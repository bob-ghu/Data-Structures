#pragma once
#include <iostream>
using namespace std;

class BankAccount 
{
private:
	string accountNo;
	float accountBal;

public:
	BankAccount(const string, float);

	friend ostream& operator<<(ostream&, const BankAccount&);

	BankAccount& operator+(float);
	BankAccount& operator-(float);

	bool operator>(const BankAccount&);
	bool operator<(const BankAccount&);
	bool operator==(const BankAccount&);
};