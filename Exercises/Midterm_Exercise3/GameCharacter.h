#pragma once
#include <string>

using namespace std;

class GameCharacter
{
private:
	string fId; // Id for the game character
	string fName; // name of the character
	int fStrength; // strength value of the character
	int fLives; // number of lives for the character

public:
	GameCharacter(const string aId, const string aName, int aStrength, int aLives);
	int getStrength() const;
	int checkLives() const;
};
