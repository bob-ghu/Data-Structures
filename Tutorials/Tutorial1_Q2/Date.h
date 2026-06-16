#pragma once
#include <string>
using namespace std;

class Date
{
private:
	int month, day, year;

public:
	Date();
	Date(int, int, int);

	string DisplayDate();
};