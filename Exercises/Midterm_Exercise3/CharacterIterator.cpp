#include "CharacterIterator.h"
#include "GameCharacter.h"

CharacterIterator::CharacterIterator(GameCharacter aCharacters[], int aLength, int aStart)
	: fCharacters(aCharacters), fLength(aLength), fIndex(aStart)
{ }

const GameCharacter& CharacterIterator::operator*() const {
	return fCharacters[fIndex];
}

CharacterIterator& CharacterIterator::operator++() {
	fIndex++;
	return *this;
}

CharacterIterator CharacterIterator::operator++(int) {
	CharacterIterator temp = *this;
	++(*this);
	return temp;
}

bool CharacterIterator::operator==(const CharacterIterator& other) const {
	return (fCharacters == other.fCharacters) && (fIndex == other.fIndex);
} 

bool CharacterIterator::operator!=(const CharacterIterator& other) const {
	return !(*this == other);
}

CharacterIterator CharacterIterator::begin() const {
	return CharacterIterator(fCharacters, fLength);
}

CharacterIterator CharacterIterator::end() const {
	return CharacterIterator(fCharacters, fLength, fLength);
}