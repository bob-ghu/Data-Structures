#include "Troll.h"
#include <string>
using namespace std;

//initializing static variable
double Troll::toll = 10.0;

Troll::Troll()
{
	name = "None";
	type = "None";
	age = -1;
}

void Troll::setName(string n)
{
	name = n;
}
void Troll::setType(string type)
{
	//using this pointer
	this->type = type;
}
void Troll::setAge(int age)
{
	//dereference the this pointer
	(*this).age = age;
}

string Troll::getName()
{
	return name;
}
string Troll::getType()
{
	return type;
}
int Troll::getAge()
{
	return age;
}

double Troll::getToll()
{
	return toll;
}

void Troll::changeToll(double newToll)
{
	toll = newToll;
}