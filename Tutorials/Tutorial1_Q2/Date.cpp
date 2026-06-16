#include "Date.h"
#include <string>
using namespace std;

Date::Date() {}

Date::Date(int d, int m, int y)
{
	day = d;
	month = m;
	year = y;
}

string Date::DisplayDate()
{
	return to_string(day) + "/" + to_string(month) + "/" + to_string(year);
}