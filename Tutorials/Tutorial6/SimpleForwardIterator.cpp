#include "SimpleForwardIterator.h"
using namespace std;

SimpleForwardIterator::SimpleForwardIterator(const DataWrapper* aCollection) noexcept : fCollection(aCollection) {
	fIndex = 0;
}

const DataMap& SimpleForwardIterator::operator*() noexcept {
	return (*fCollection)[fIndex];
}

SimpleForwardIterator& SimpleForwardIterator::operator++() noexcept { // Moves to the next element and returns that element
	fIndex++;
	return *this;
}

SimpleForwardIterator SimpleForwardIterator::operator++(int) noexcept { // Returns the current element and moves to the next element
	SimpleForwardIterator temp = *this;
	++(*this);
	return temp;
}

bool SimpleForwardIterator::operator==(const SimpleForwardIterator& aOther) const noexcept {
	return (fIndex == aOther.fIndex) && (fCollection == aOther.fCollection);
}

bool SimpleForwardIterator::operator!=(const SimpleForwardIterator& aOther) const noexcept {
	return !(*this == aOther);
}

SimpleForwardIterator SimpleForwardIterator::begin() const noexcept {
	SimpleForwardIterator temp = *this;
	temp.fIndex = 0;
	return temp;
}

SimpleForwardIterator SimpleForwardIterator::end() const noexcept {
	SimpleForwardIterator temp = *this;
	temp.fIndex = fCollection->size();
	return temp;
}