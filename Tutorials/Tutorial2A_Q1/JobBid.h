#pragma once
#include <iostream>
using namespace std;

class JobBid
{
private:
	int bidNumber;
	float quotedPrice;
public:
	JobBid();

	friend istream& operator>>(istream&, JobBid&);
	friend ostream& operator<<(ostream&, const JobBid&);

	bool operator<(const JobBid&);
};