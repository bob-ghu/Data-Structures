#include "Job.h"
#include <string>
#include <iostream>
using namespace std;

Job::Job(const string aTitle, const string aCompanyName, double aBasicPay)
: fTitle(aTitle), fCompanyName(aCompanyName) {
	fBasicPay = aBasicPay;
} // Just initialize everything in member intializer (for simplicity)

Job::Job() { }

ostream& operator<<(ostream& aOStream, const Job& aContainer) {
	return aOStream << "Job Title: " << aContainer.fTitle << " || Company Name: " << aContainer.fCompanyName << " || Basic Pay: RM" << aContainer.fBasicPay;
 } // No need extra strings, just the variables

istream& operator>>(istream& aIStream, Job& aJob) {
	cout << "Enter Job Title: ";
	aIStream >> aJob.fTitle;

	cout << "Enter Company Name: ";
	aIStream >> aJob.fCompanyName;

	cout << "Enter Basic Pay: ";
	aIStream >> aJob.fBasicPay;

	return aIStream;
}

bool Job::operator==(const Job& aJob) {
	if (fTitle == aJob.fTitle && fCompanyName == aJob.fCompanyName && fBasicPay == aJob.fBasicPay) {
		return true;
	}
	return false;
}