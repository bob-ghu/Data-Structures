#pragma once
#include <string>
using namespace std;

class Person
{
private:
	string fname, lname;
	int age;

public:
	Person();
	Person(string, string, int);

	string DisplayPersonInfo();
};