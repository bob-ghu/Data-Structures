#include "Employee.h"
#include <string>
#include <iostream>
using namespace std;

Employee::Employee() {
	id = 0;
	name = "defaultName";
	salary = 0.0;
}

Employee::Employee(int id, string name, double salary) {
	this->id = id;
	this->name = name;
	this->salary = salary;
}

double Employee::getSalary() {
	return salary;
}

ostream& operator<< (ostream& aOStream, const Employee& aEmployee) {
	return aOStream << "ID: " << aEmployee.id << " || Name: " << aEmployee.name << " || Salary: " << aEmployee.salary;
}