// COS30008, Problem Set 4, 2024
#pragma once

#include "DoublyLinkedList.h"
#include "DoublyLinkedListIterator.h"

template<typename T> // Template to create a List that stores elements of any specified data type (T)
class List
{
private:
    // Alias for Node type used in the DoublyLinkedList
    using Node = typename DoublyLinkedList<T>::Node;
    
    Node fHead;     // First element in the list
    Node fTail;		// Last element in the list
    size_t fSize;	// Number of elements in the list
    
public:
    // Alias for the iterator type to traverse the list
    using Iterator = DoublyLinkedListIterator<T>; 
    
    // Default Constructor - Initializes an empty list with no elements
    List() noexcept : fHead(nullptr), fTail(nullptr), fSize(0)
    {}

    // Copy Constructor - Initializes a new list as a deep copy of another list
    List(const List& aOther) : fHead(nullptr), fTail(nullptr), fSize(0)
    {
        Node currentNode = aOther.fHead; // Start from the head of the other list
        while (currentNode != nullptr) { // Traverse the other list
            push_back(currentNode->fData); // Add each element to the back of the current list
            currentNode = currentNode->fNext; // Move to the next node in the other list
        }
    }

    // Copy Assignment Operator - Performs a deep copy of the elements of one list to another
    List& operator=(const List& aOther)
    {
        if (this != &aOther) // Prevent self-assignment
        {
            while (fHead != nullptr) // Clear the current list
            {
                Node temp = fHead;
                fHead = fHead->fNext;
                temp->isolate();
            }
            fTail = nullptr;
            fSize = 0;

            Node currentNode = aOther.fHead; // Start from the head of the other list
            while (currentNode != nullptr) { // Traverse the other list
                push_back(currentNode->fData); // Add each element to the back of the current list
                currentNode = currentNode->fNext; // Move to the next node in the other list
            }
        }
        return *this;
    }

    // Move Constructor - Transfers ownership of the resources of one list to a new one
    List(List&& aOther) noexcept :
        fHead(std::move(aOther.fHead)),
        fTail(std::move(aOther.fTail)),
        fSize(std::move(aOther.fSize))
    {
        // Clear the original list's contents
        aOther.fHead = nullptr;
        aOther.fTail = nullptr;
        aOther.fSize = 0;
    }

    // Move Assignment Operator - Transfers ownership of resources from one list to another
    List& operator=(List&& aOther) noexcept
    {
        if (this != &aOther) { // Prevent self-assignment
            // Move the contents of the given list to the current list
            fHead = std::move(aOther.fHead);
            fTail = std::move(aOther.fTail);
            fSize = std::move(aOther.fSize);

            // Clear the original list's contents
            aOther.fHead = nullptr;
            aOther.fTail = nullptr;
            aOther.fSize = 0;
        }
        return *this; // Return the current object
    }

    // swap function - Swaps the contents of the current list with another list
    void swap(List& aOther) noexcept
    {
        // Swap the contents of both lists
        std::swap(fHead, aOther.fHead);
        std::swap(fTail, aOther.fTail);
        std::swap(fSize, aOther.fSize);
    }

    // size function - Returns the number of elements in the list
    size_t size() const noexcept
    {
        return fSize;
    }

    // push_front function - Adds an element to the front of the list
    template<typename U>
    void push_front(U&& aData)
    {
        // Create a new node with the data
        Node newNode = DoublyLinkedList<T>::makeNode(std::forward<U>(aData));

        if (fHead == nullptr) { // Check if the list is empty
            fHead = newNode; // The new node becomes both the head and the tail
            fTail = newNode;
        }
        else {
            newNode->fNext = fHead; // Point the new node to the current head
            fHead->fPrevious = newNode; // Make the current head's previous pointer point to the new node
            fHead = newNode; // Set the new node as the head
        }
        fSize++; // Increment the size of the list
    }

    // push_back function - Adds an element to the back of the list
    template<typename U>
    void push_back(U&& aData)
    {
        // Create a new node with the data
        Node newNode = DoublyLinkedList<T>::makeNode(std::forward<U>(aData));

        if (fHead == nullptr) { // Check if the list is empty
            fHead = newNode; // The new node becomes both the head and the tail
            fTail = newNode;
        }
        else {
            newNode->fPrevious = fTail; // Point the new node's previous pointer to the current tail
            fTail->fNext = newNode; // Make the current tail's next pointer point to the new node
            fTail = newNode; // Set the new node as the tail
        }
        fSize++; // Increment the size of the list
    }

    // remove function - Removes the first node containing data matching a specified element
    void remove(const T& aElement) noexcept
    {
        Node lCurrent = fHead; // Start from the head of the list

        while (lCurrent != nullptr) { // Traverse the list until the end or a node is removed
            if (lCurrent->fData == aElement) { // Check if the current node holds the element to be removed
                
                if (lCurrent == fHead) // Updates the fHead if the current is the first node
                {
                    fHead = lCurrent->fNext; // Move to the next node
                }
                if (lCurrent == fTail) // Updates fTail if the current node is last node
                {
                    fTail = lCurrent->fPrevious.lock(); // Move the tail ptr to the prev node
                }
                lCurrent->isolate(); // Remove the node by isolating it from the list
                fSize--; // Decrement the size of the list
                return;
            }
            lCurrent = lCurrent->fNext; // Move to the next node in the list
        }
    }

    // operator[] function - Returns the element at a specific index
    const T& operator[](size_t aIndex) const
    {
        assert(aIndex <= fSize - 1); // Assert that the index is within bounds of the list
        Node currentNode = fHead; // Start from the head of the list

        for (size_t i = 0; i < aIndex; i++) { // Traverse the list to find the specified element
            currentNode = currentNode->fNext; // Move to the next node
        }
        return currentNode->fData; // Return the data stored in the node
    }

    // Iterator interface
    Iterator begin() const noexcept // Returns an iterator to the first element
    {
        return Iterator(fHead, fTail);
    }
    Iterator end() const noexcept // Returns an iterator to the end of the list
    {
        return Iterator(fHead, fTail).end();
    }
    Iterator rbegin() const noexcept // Returns an iterator to the last element (reverse begin)
    {
        return Iterator(fHead, fTail).rbegin();
    }
    Iterator rend() const noexcept // Returns an iterator to one element before the first (reverse end)
    {
        return Iterator(fHead, fTail).rend();
    }
};