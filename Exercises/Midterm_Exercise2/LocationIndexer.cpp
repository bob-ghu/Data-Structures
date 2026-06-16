#include "LocationIndexer.h"

LocationIndexer::LocationIndexer(const Location aLocation[], size_t aSize) 
: fList(aLocation), fSize(aSize) { }

const Location& LocationIndexer::operator[](size_t aIndex) const {
	return fList[aIndex];
}