#include <iostream>
using namespace std;

template <class T>
class SinglyLinkedList
{
public:
	T fValue;
	SinglyLinkedList* fNext;
	SinglyLinkedList(const T& aValue, SinglyLinkedList* aNext = nullptr) 
		: fValue(aValue), fNext(aNext) { }

	SinglyLinkedList(T&& aValue, SinglyLinkedList* aNext = nullptr)
		: fValue(move(aValue)), fNext(aNext) { }
};

// MyList is an alias for SinglyLinkedList storing integers
using MyList = SinglyLinkedList<int>; // <int> specifies the data type for the template used in the class

void addToBack(MyList*& first, int value) {
	if (first == nullptr) { // Check if list is empty
		first = new MyList(value);
	}
	else {
		MyList* lastNode = first;
		while (lastNode->fNext != nullptr) {
			lastNode = lastNode->fNext;
		}
		lastNode->fNext = new MyList(value);
	}
}

void addToFront(MyList*& first, int value) {
	if (first == nullptr) {
		first = new MyList(value);
	}
	else {
		MyList* newNode = new MyList(value, first);
		first = newNode;
	}
}

void removeFromBack(MyList*& first) {
	if (first == nullptr) return;

	MyList* lastNode = first;
	MyList* secondLastNode = nullptr;
	while (lastNode->fNext != nullptr) {
		secondLastNode = lastNode;
		lastNode = lastNode->fNext;
	}

	// Alternative
	// MyList* current = first;
	// while (current->fNext->fNext != nullptr)
	//	current = current->fNext;
	// delete current->fNext;
	// current->fNext = nullptr;

	secondLastNode->fNext = nullptr;
	delete lastNode;
}

void removeFromFront(MyList*& first) {
	if (first == nullptr) return;

	MyList* temp = first;
	first = first->fNext;
	delete temp;
}

void insertAtPosition(MyList*& first, int value, int position) {
	if (first == nullptr) return;
	if (position == 1) {
		MyList* newNode = new MyList(value, first);
		first = newNode;
		return;
	}

	MyList* currentNode = first;
	MyList* previousNode = nullptr;
	for (int i = 1; i < position; i++) {
		if (currentNode->fNext == nullptr && i == position - 1) {
			currentNode->fNext = new MyList(value);
			return;
		}
		if (currentNode->fNext == nullptr) {
			cout << "Position is not in range of the linked list\n";
			return;
		}
		previousNode = currentNode;
		currentNode = currentNode->fNext;
	}
	MyList* newNode = new MyList(value, currentNode);
	previousNode->fNext = newNode;
}

void display(MyList* first) {
	if (first == nullptr) {
		cout << "Empty List";
		return;
	}

	MyList* currentNode = first;
	cout << "Singly Linked List: ";
	while (currentNode != nullptr) {
		if (currentNode->fNext == nullptr) cout << currentNode->fValue << " -> nullptr";
		else cout << currentNode->fValue << " -> ";
		currentNode = currentNode->fNext;
	}
	cout << endl;
}

int main() {
	MyList* linkedList = nullptr;
	addToBack(linkedList, 1);
	addToBack(linkedList, 2);
	addToBack(linkedList, 3);
	addToBack(linkedList, 4);
	addToBack(linkedList, 5);

	insertAtPosition(linkedList, 10, 3);
	display(linkedList);
}