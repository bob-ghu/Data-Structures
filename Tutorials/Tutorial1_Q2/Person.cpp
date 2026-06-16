#include "Person.h"
#include <string>
using namespace std;

Person::Person() {}

Person::Person(string f, string l, int a)
{
	fname = f;
	lname = l;
	age = a;
}

string Person::DisplayPersonInfo()
{
	return fname + " " + lname + ", " + to_string(age) + " years old";
}