#include "JobListing.h"
#include <string>
#include <iostream>
using namespace std;

JobListing::JobListing(const string aYear, int aMaxList, int aTotalList) 
: fYear(aYear) {
	fMaxList = aMaxList;
	fTotalList = 0;
	fJobList = new Job[aMaxList];
}

JobListing::~JobListing() {
	delete[] fJobList;
}

ostream& operator<<(ostream& aOStream, const JobListing& aJobListing) {
	aOStream << "Year - " << aJobListing.fYear << endl;
	for (int i = 0; i < aJobListing.fTotalList; i++) {
		aOStream << "Job " << i << " - " << aJobListing.fJobList[i];
	}
	return aOStream;
}

istream& operator>>(istream& aIStream, JobListing& aJobListing) {
	cout << "Enter Year: ";
	aIStream >> aJobListing.fYear;

	cout << "Enter Max List: ";
	aIStream >> aJobListing.fMaxList;

	for (int i = 0; i < aJobListing.fMaxList; i++) {
		cout << "Enter Job " << i + 1 << " details:" << endl;
		aIStream >> aJobListing.fJobList[i];
	}
	return aIStream;
}

// Adding a new Participant to the Participant list for this Training
JobListing& JobListing::operator+(const Job& aJob) {
	if (fTotalList < fMaxList)
	{
		fJobList[fTotalList] = aJob;
		fTotalList++;
	}
	return *this;
}

JobListing& JobListing::operator-(const Job& aJob) {
	for (int i = 0; i < fTotalList; ++i) {
		if (fJobList[i] == aJob) {
			fJobList[i] = fJobList[fTotalList - 1];
			fTotalList--;
			break;
		}
	}
	return *this;
}