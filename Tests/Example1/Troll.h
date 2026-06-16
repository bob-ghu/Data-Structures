#pragma once
#include <string>
using namespace std;

class Troll
{
private:
	string name;
	string type;
	int age;
	static double toll;

public:
	Troll();  //default constructor

	void setName(string);
	void setType(string);
	void setAge(int);

	string getName();
	string getType();
	int getAge();

	static double getToll();
	static void changeToll(double);
};