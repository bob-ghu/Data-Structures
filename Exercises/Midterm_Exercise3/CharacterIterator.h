#pragma once
#include "GameCharacter.h"

class CharacterIterator
{
private:
	GameCharacter* fCharacters;
	int fLength;
	int fIndex;

public:
	CharacterIterator(GameCharacter aCharacters[], int aLength, int aStart = 0);
	
	const GameCharacter& operator*() const;
	
	CharacterIterator& operator++(); // prefix
	CharacterIterator operator++(int); // postfix

	bool operator==(const CharacterIterator& other) const;
	bool operator!=(const CharacterIterator& other) const;

	CharacterIterator begin() const;
	CharacterIterator end() const;
};
