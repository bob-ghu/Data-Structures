#pragma once
#include "Job.h"
#include <string>
using namespace std;

class JobListing
{
private:
	string fYear; 
	int fMaxList;		// Maximum number of Container can fit in the Warehouse
	int fTotalList;		// Total number of Containers currently in the Warehouse
	Job* fJobList;		// An array of Container. Should be dynamically
public:					// created based on the maximum no of Container
	JobListing(const string aYear, int aMaxList, int aTotalList);
	~JobListing();

	friend ostream& operator<<(ostream& aOStream, const JobListing& aJobListing);
	friend istream& operator>>(istream& aIStream, JobListing& aJobListing);

	// Adding a new Participant to the Participant list for this Training
	JobListing& operator+(const Job& aJob);
	JobListing& operator-(const Job& aJob);
};