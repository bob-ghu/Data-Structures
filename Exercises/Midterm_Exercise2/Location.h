#pragma once
#include <string>
using namespace std;

class Location 
{
private:
	string fId;		// Unique field using the format Loc1, Loc2, Loc3, etc
	string fName;	// The name of the location such as Garden, Hallway, etc
public:
	Location();
	Location(const string aId, const string aName);
	const string getLocationId() const;
};
