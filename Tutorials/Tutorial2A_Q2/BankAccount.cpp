#include <iostream>
#include "BankAccount.h"
using namespace std;

BankAccount::BankAccount(const string accNo, float accBal) : accountNo(accNo)
{
    accountBal = accBal;
}

ostream& operator<<(ostream& output, const BankAccount& acc)
{
    output << "Account Number: " << acc.accountNo << " | Account Balance: RM" << acc.accountBal << endl;

    return output;
}

BankAccount& BankAccount::operator+(float amount)
{
    if (amount > 0)
    {
        cout << "You are depositing RM" << amount << " into account number " << accountNo << endl;
        accountBal = accountBal + amount;
    }

    return *this;
}

BankAccount& BankAccount::operator-(float amount)
{
    if (accountBal - amount > 10)
    {
        cout << "You are withdrawing RM" << amount << " from account number " << accountNo << endl;
        accountBal = accountBal - amount;
    }

    return *this;
}

bool BankAccount::operator>(const BankAccount& acc)
{
    if (accountBal > acc.accountBal)
        return true;
    return false;
}

bool BankAccount::operator<(const BankAccount& acc)
{
    if (accountBal < acc.accountBal)
        return true;
    return false;
}

bool BankAccount::operator==(const BankAccount& acc)
{
    if (accountBal == acc.accountBal)
        return true;
    return false;
}