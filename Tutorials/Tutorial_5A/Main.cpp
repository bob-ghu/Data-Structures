#include <iostream>
#include <functional> 
using namespace std;

using lambdaExp = function<int(int)>;

const size_t ARRAY_SIZE = 10;

void executeLambda(lambdaExp);

int main() {
	//Q1 - Declare array of integers
	int numArray[ARRAY_SIZE] = { 10, 8, 35, 12, 3, 57, 19, 22, 64, 9 };

	// Q2 - Average of array
	auto averageCalc = [numArray]() {
		float sum = 0;

		for (int i = 0; i < ARRAY_SIZE; i++) {
			sum += numArray[i];
		}
		return sum / ARRAY_SIZE;
	};

	// Q3 - Largest number in array
	auto largestNum = [numArray]() {
		int largestNum = 0;

		for (int i = 0; i < ARRAY_SIZE; i++) {
			if (numArray[i] > largestNum)
			largestNum = numArray[i];
		}
		return largestNum;
	};
	
	// Q4 - Number's position in array
	auto numPositionInArray = [numArray](int num) {
		for (int i = 0; i < ARRAY_SIZE; i++) {
			if (numArray[i] == num) {
				return i;
			}
		}
		return -1;
	};


	cout << "[ "; // Display num array
	for (int i = 0; i < ARRAY_SIZE; i++) {
		cout << numArray[i] << ", ";
	}
	cout << "]";

	cout << "\nArray Average : " << averageCalc() << endl;
	cout << "Array Largest Number: " << largestNum() << endl;
	
	cout << "\nSearch for a number's position in the array: ";
	int numInput;
	cin >> numInput;
	cout << "Position in Array: " << numPositionInArray(numInput) << endl;

	cout << "\nFunction executed Lambda Exp to find [8]'s Position in the array: ";
	executeLambda(numPositionInArray);

	// Q6 - Passing lambdas exps into lambda exps
	cout << "\nPosition of (Average) in the Array: " << numPositionInArray(averageCalc()) << endl
		 << "Position of (Largest Number) in the Array: " << numPositionInArray(largestNum()) << endl;
}

// Q5 - Function that takes in a lambda exp
void executeLambda(lambdaExp lambda) {
	cout << lambda(8) << endl;
}