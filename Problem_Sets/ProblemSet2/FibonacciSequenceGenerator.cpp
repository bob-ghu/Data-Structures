#include "FibonacciSequenceGenerator.h"
#include <string>
#include <cassert>
using namespace std;

FibonacciSequenceGenerator::FibonacciSequenceGenerator(const std::string& aID) noexcept : fID(aID) { // const variables must be initialized in the member initializer list
	fPrevious = 0; // Assign the member variables with starting values of the Fibonacci sequence
	fCurrent = 1;
} 

const string& FibonacciSequenceGenerator::id() const noexcept {
	return fID; // Returns the ID of the current number in the sequence
}

const long long& FibonacciSequenceGenerator::operator*() const noexcept {
	return fCurrent; // Returns the current Fibonacci number in the sequence
}

FibonacciSequenceGenerator::operator bool() const noexcept { // Implicitly converts the object to Boolean if used for evaluation (e.g. if(fSequenceObject))
	return hasNext(); // Reuses the hasNext() function to check and return true/false
}

void FibonacciSequenceGenerator::reset() noexcept { // Resets the object member variables to its starting values
	fPrevious = 0;
	fCurrent = 1;
}

bool FibonacciSequenceGenerator::hasNext() const noexcept {
	long long fNext = fCurrent + fPrevious; // Locally calculates the next Fibonacci number in the sequence
	return fNext >= 0; // Checks if the calculated next Fibonacci number is valid, meaning it is not negative due to 64-bit overflow. Then, returns true/false of the expression
}

void FibonacciSequenceGenerator::next() noexcept {
	if (hasNext()) { // Calls hasNext() function for checking
		assert(hasNext()); // Terminates the program if false and outputs an error message for debugging
		long long fNext = fCurrent + fPrevious; // Perform the calculations according to the Fibonacci sequence
		fPrevious = fCurrent;
		fCurrent = fNext;
	}
}