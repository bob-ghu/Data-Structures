#include "FibonacciSequenceIterator.h"
using namespace std;

FibonacciSequenceIterator::FibonacciSequenceIterator(const FibonacciSequenceGenerator& aSequenceObject,
    long long aStart) noexcept : fSequenceObject(aSequenceObject) { // const variables must be initialized in the member initializer list
    fIndex = aStart; // Assign the member variable with the value of the formal parameter
}

const long long& FibonacciSequenceIterator::operator*() const noexcept {
    return *fSequenceObject; // Returns the current Fibonacci number in the sequence
}

FibonacciSequenceIterator& FibonacciSequenceIterator::operator++() noexcept {
    fSequenceObject.next(); // Moves to the next number in the Fibonacci sequence
    fIndex++; // Increments the index
    return *this; // Returns a copy of this Iterator
}

FibonacciSequenceIterator FibonacciSequenceIterator::operator++(int) noexcept {
    FibonacciSequenceIterator tempIterator = *this; // Makes a copy of the current Iterator (Any changes to the copy does not affect the original)
    ++(*this); // Reuse the implemented increment operator
    return tempIterator; 
}

bool FibonacciSequenceIterator::operator==(const FibonacciSequenceIterator& aOther) const noexcept {
    return (fIndex == aOther.fIndex) && (fSequenceObject.id() == aOther.fSequenceObject.id());
} // Compares this Iterator's current index and ID of its current sequence object with the passed Iterator's.

bool FibonacciSequenceIterator::operator!=(const FibonacciSequenceIterator& aOther) const noexcept {
    return !(*this == aOther); // Reuses the implemented equality operator and returns the opposite boolean value
}

FibonacciSequenceIterator FibonacciSequenceIterator::begin() const noexcept {
    FibonacciSequenceIterator tempIterator = *this; // Makes a copy of the current Iterator
    tempIterator.fIndex = 1;
    tempIterator.fSequenceObject.reset(); // Reset variables to their original state
    return tempIterator;
}

FibonacciSequenceIterator FibonacciSequenceIterator::end() const noexcept {
    FibonacciSequenceIterator tempIterator = *this; // Makes a copy of the current Iterator
    while (tempIterator.fIndex < 93) { // Iterates to the last possible Fibonacci number that is able to be displayed in a 64-bit system
        tempIterator++; // Uses the increment operator to move to the next number in the sequence and increment the index
    }
    return tempIterator;
}