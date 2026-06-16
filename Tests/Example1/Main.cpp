#include "Troll.h"
#include <iostream>
using namespace std;

int main()
{
	cout << Troll::getToll() << endl;

	Troll troll1;
	troll1.setName("Boris");
	troll1.setType("Mountain Troll");
	troll1.setAge(230);

	cout << troll1.getName() << " is a " << troll1.getType() << " and he is " << troll1.getAge()
		<< " years old. You have to pay " << troll1.getName() << " $" << Troll::getToll()
		<< " to cross the bridge." << endl;

	Troll::changeToll(0);

	cout << troll1.getName() << " says that you are his best friend. So your toll is $" << Troll::getToll()
		<< ". Have a nice journey...." << endl;

	return 0;
}