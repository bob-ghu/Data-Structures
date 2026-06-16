#include "OrderingForwardIterator.h"
#include <cassert>
using namespace std;

void OrderingForwardIterator::setMapPosition() {
	for (size_t i = 0; i < fCollection->size(); i++)
	{
		if ((*fCollection)[i].key() == fIndex)
		{
			fMapPosition = i;
			break;
		}
	}
}

OrderingForwardIterator::OrderingForwardIterator(const DataWrapper* aCollection) noexcept : fCollection(aCollection) {
	fIndex = 0;
	fMapPosition = 0;
	assert(fCollection != nullptr);
	setMapPosition();
}

const DataMap& OrderingForwardIterator::operator*() noexcept {
	return (*fCollection)[fMapPosition];
}

OrderingForwardIterator& OrderingForwardIterator::operator++() noexcept {
	fIndex++;
	setMapPosition();
	return *this;
}

OrderingForwardIterator OrderingForwardIterator::operator++(int) noexcept {
	OrderingForwardIterator temp = *this;
	++(*this);
	return temp;
}

bool OrderingForwardIterator::operator==(const OrderingForwardIterator& aOther) const noexcept {
	return (fIndex == aOther.fIndex) && (fCollection == aOther.fCollection);
}

bool OrderingForwardIterator::operator!=(const OrderingForwardIterator& aOther) const noexcept {
	return !(*this == aOther);
}

OrderingForwardIterator OrderingForwardIterator::begin() const noexcept {
	OrderingForwardIterator temp = *this;
	temp.fIndex = 0;
	temp.fMapPosition = 0;
	temp.setMapPosition();
	return temp;
}

OrderingForwardIterator OrderingForwardIterator::end() const noexcept {
	OrderingForwardIterator temp = *this;
	temp.fIndex = fCollection->size();
	return temp;
}