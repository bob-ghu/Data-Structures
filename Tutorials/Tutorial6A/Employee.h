#pragma once
#include <string>
#include <iostream>
using namespace std;

class Employee
{
private:
	int id;
	string name;
	double salary;
public:
	Employee();
	Employee(int, string, double);
	double getSalary();
	friend ostream& operator<< (ostream&, const Employee&);
};