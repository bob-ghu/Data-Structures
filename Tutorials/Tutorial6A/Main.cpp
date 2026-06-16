#include <iostream>
#include "EmployeeIterator.h"
using namespace std;

int main() {
	Employee emp1(1, "Sam", 5000);
	Employee emp2(2, "Bob", 7500);
	Employee emp3(3, "Dan", 6000);

	Employee empArray[] = { emp1, emp2, emp3 };
	int salarySum = 0;

	for (EmployeeIterator iter(empArray, 3); iter != iter.end(); iter++) {
		Employee empTemp = *iter;
		cout << empTemp << endl;
		salarySum += empTemp.getSalary();
	}
	cout << "Total Employee Salary: " << salarySum;

	return 0;
}