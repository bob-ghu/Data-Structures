#pragma once
#include "Location.h"

class LocationIndexer 
{
private:
	const Location* fList;
	size_t fSize;
public:
	LocationIndexer(const Location aLocation[], size_t aSize);

	// Indexer to retrieve a Table object using the index of the array
	const Location& operator[](size_t aIndex) const;
};