#include "EmployeeIterator.h"
#include <string>
using namespace std;

EmployeeIterator::EmployeeIterator(const Employee aEmpList[], const int aSize, int aStart) : 
	fEmpList(aEmpList), fSize(aSize) 
{
	fIndex = aStart;
}

const Employee& EmployeeIterator::operator*() const {
	return fEmpList[fIndex];
}

EmployeeIterator& EmployeeIterator::operator++() {
	fIndex++;
	return *this;
}

EmployeeIterator& EmployeeIterator::operator++(int) {
	EmployeeIterator temp = *this;
	++(*this);
	return temp;
}

bool EmployeeIterator::operator==(const EmployeeIterator& aOther) const {
	return (fIndex == aOther.fIndex) && (fEmpList == aOther.fEmpList);
}

bool EmployeeIterator::operator!=(const EmployeeIterator& aOther) const {
	return !(*this == aOther);
}

EmployeeIterator EmployeeIterator::begin() const {
	return EmployeeIterator(fEmpList, fSize);
}

EmployeeIterator EmployeeIterator::end() const {
	return EmployeeIterator(fEmpList, fSize, fSize);
}