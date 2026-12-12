#ifndef QUETYPELL_H
#define QUETYPELL_H

#include <iostream>
using namespace std;

class FullQueueLL
{};

class EmptyQueueLL
{};

template <class ItemType>
class QueTypeLL
{
    struct NodeType
    {
        ItemType info;
        NodeType* next;
    };
public:
    QueTypeLL();
    ~QueTypeLL();

    void MakeEmpty();

    void Enqueue(ItemType);
    void Dequeue(ItemType&);

    bool IsEmpty();
    bool IsFull();
private:
    NodeType *front, *rear;
};


// Implementation
template <class ItemType>
QueTypeLL<ItemType>::QueTypeLL()
{
    front = NULL;
    rear = NULL;
}


template <class ItemType>
bool QueTypeLL<ItemType>::IsEmpty()
{
    return (front == NULL);
}


template<class ItemType>
bool QueTypeLL<ItemType>::IsFull()
{
    NodeType* location;
    try
    {
        location = new NodeType;
        delete location;
        return false;
    }
    catch(bad_alloc& exception)
    {
        return true;
    }
}


template <class ItemType>
void QueTypeLL<ItemType>::Enqueue(ItemType newItem)
{
    if (IsFull())
        throw FullQueueLL();
    else
    {
        NodeType* newNode;
        newNode = new NodeType;
        newNode->info = newItem;
        newNode->next = NULL;
        if (rear == NULL)
            front = newNode;
        else
            rear->next = newNode;
        rear = newNode;
    }
}


template <class ItemType>
void QueTypeLL<ItemType>::Dequeue(ItemType& item)
{
    if (IsEmpty())
        throw EmptyQueueLL();
    else
    {
        NodeType* tempPtr;
        tempPtr = front;
        item = front->info;
        front = front->next;
        if (front == NULL)
            rear = NULL;
        delete tempPtr;
    }
}


template <class ItemType>
void QueTypeLL<ItemType>::MakeEmpty()
{
    NodeType* tempPtr;
    while (front != NULL)
    {
        tempPtr = front;
        front = front->next;
        delete tempPtr;
    }
    rear = NULL;
}


template <class ItemType>
QueTypeLL<ItemType>::~QueTypeLL()
{
    MakeEmpty();
}

#endif // QUETYPELL_H
