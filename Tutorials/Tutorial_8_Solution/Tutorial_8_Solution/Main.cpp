#include <iostream>
#include "SinglyLinkedList.h"
using namespace std;

using MyList = SinglyLinkedList<int>;

void addToBack(MyList*&, int);  //(1)
void addToFront(MyList*&, int);  //(2)
void removeFromBack(MyList*&);	 //(3)
void removeFromFront(MyList*&);  //(4)
bool insertAtPosition(MyList*&, int, int);	//(5)
void display(MyList*);           //(6)

int main()
{

	MyList* first = nullptr;	//giving first pointer the value null to represent empty list

	addToBack(first, 10);
	addToBack(first, 20);
	addToBack(first, 30);
	cout << "After adding 3 nodes:" << endl;
	display(first);
	cout << endl;

	removeFromFront(first);
	cout << "After removing first node:" << endl;
	display(first);
	cout << endl;

	addToFront(first, 222);
	cout << "After adding 1 node to the front:" << endl;
	display(first);
	cout << endl;

	removeFromBack(first);
	cout << "After removing the last node:" << endl;
	display(first);
	cout << endl;

	bool inserted = insertAtPosition(first, 999, 2);	//insert value 9 at position 2
	if (inserted)
	{
		cout << "After inserting a new node at position 2:" << endl;
		display(first);
		cout << endl;
	}

	inserted = insertAtPosition(first, 1234, 5);	//insert at an invalid position
	if (inserted)
	{
		cout << "After inserting a new node at position 5:" << endl;
		display(first);
		cout << endl;
	}
	return 0;
}

//(1)
void addToBack(MyList*& first, int value)
{
	MyList* newNode = new MyList(value);   //creat a new node to be added

	if (first == nullptr)   //list is empty
		first = newNode;
	else
	{
		MyList* temp = first;
		while (temp->fNext != nullptr)
		{
			temp = temp->fNext;
		}
		temp->fNext = newNode;
	}
}

//(2)
void addToFront(MyList*& first, int value)
{
	first = new MyList(value, first);

	//alternative way
	//-----------------------------------
	//MyList* newNode = new MyList(value);
	//newNode->fNext = first;
	//first = newNode;
	
}

//(3)
void removeFromBack(MyList*& first)
{
	MyList* previous = nullptr, * deletedNode; //previous to point to second last node 
	//and deletedNode to point to last node to be deleted

	deletedNode = first;
	while (deletedNode->fNext != nullptr)  //until deletedNode pointer points to the last node
	{
		previous = deletedNode;
		deletedNode = deletedNode->fNext;
	}
	if (previous != nullptr)
		previous->fNext = nullptr;
	else
		first = nullptr;
	delete deletedNode;
}

//(4)
void removeFromFront(MyList*& first)
{
	if (first != nullptr)
	{
		MyList* temp = first;
		first = first->fNext;
		delete temp;
	}
}

//(5)
bool insertAtPosition(MyList*& first, int value, int position)
{
	MyList* temp = first;
	int total = 0;
	while (temp != nullptr)
	{
		total++;
		temp = temp->fNext;
	}
	if (position <= total)
	{
		temp = first;
		for (int i = 1; i < position - 1; i++)
		{
			temp = temp->fNext;
		}
		MyList* newNode = new MyList(value, temp->fNext);
		temp->fNext = newNode;
		return true;
	}
	else
	{
		cout << "Invalid position." << endl;
		return false;
	}
}

//(6)
void display(MyList* first)
{
	MyList* temp = first;
	while (temp != nullptr)
	{
		cout << temp->fValue << "   ";
		temp = temp->fNext;
	}
	cout << endl;
}