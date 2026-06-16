#include <iostream>
#include "JobBid.h"
using namespace std;

int main()
{
	JobBid job1, job2;

	cout << "Enter details for Job 1:\n";
	cin >> job1;

	cout << "\nEnter details for Job 2:\n";
	cin >> job2;

	cout << "\nJob List:\n";
	cout << "Job 1: ";
	cout << job1;
	cout << "Job 2: ";
	cout << job2;
	cout << endl;

	if (job1 < job2) 
	{
		cout << "Job 1 has a lower quoted price than Job 2\n";
	}
	else
		cout << "Job 1 has a higher quoted price than Job 2\n";

	return 0;
}