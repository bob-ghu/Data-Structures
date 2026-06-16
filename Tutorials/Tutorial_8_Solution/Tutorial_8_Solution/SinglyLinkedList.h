#pragma once

template <class T>
class SinglyLinkedList
{
public:
    T fValue;
    SinglyLinkedList* fNext;

    SinglyLinkedList(const T& aValue, SinglyLinkedList* aNext = nullptr) : fValue(aValue), fNext(aNext)
    { }

    SinglyLinkedList(T&& aValue, SinglyLinkedList* aNext = nullptr) : fValue(std::move(aValue)), fNext(aNext)
    { }

};