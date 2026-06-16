#pragma once
#include <string>
using namespace std;

class Job
{
private:
	string fTitle;
	string fCompanyName;
	double fBasicPay;
public:
	Job(const string aTitle, const string aCompanyName, double aBasicPay);
	Job();
	friend ostream& operator<<(ostream& aOStream, const Job& aContainer);
	friend istream& operator>>(istream& aIStream, Job& aJob);

	bool operator==(const Job& aJob);
};