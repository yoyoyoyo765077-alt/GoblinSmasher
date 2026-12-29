/*
Myles Markgraf
Singly Linked List Project 
This file contains defined class member functioned called in main to operate the program 
*/

#include "Inventory.h"
#include "Item.h"
#include <iostream> 
using namespace std; 

//constructor
template <typename T>
LinkedList<T>::LinkedList() 
{
    head = nullptr;
    tail = nullptr;
    numNodes = 0;
}

//adds items to linked list
template <typename T>
void LinkedList<T>::addItem(T value) 
{
    //creates new node to add
    ListNode<T>* newListNode = new ListNode<T>;
        
    //happen no matter what
    newListNode->next = nullptr;
    newListNode->data = value;
    numNodes++;

    //check if the list is empty
    if (head == nullptr) 
    {
        head = newListNode;
        tail = newListNode;

    }
    else 
    {
        tail->next = newListNode;
        tail = newListNode;

    }
}

//node remover
template <typename T>
bool LinkedList<T>::removeAt(int removeIndex) 
{
    int i; 
    ListNode<T>* currNode = head;
    ListNode<T>* previous = nullptr;

    //safety checks
    if (removeIndex >= numNodes || removeIndex < 0 || head == nullptr) {
        return false;
    }

    //traversal
    for (i= 0; i < removeIndex; i++) {
        previous = currNode;
        currNode = currNode->next;
    }
        //remover
        if (currNode == head) 
        {
            head = head->next;
            if (currNode == tail) 
            {
                tail = nullptr;
            } 
            delete currNode;   
        }
        else 
        {
            previous->next = currNode->next;
            if (currNode == tail) 
            {
                tail = previous;
            }
            delete currNode;
        }
        numNodes -= 1;
        return true;
}


//node remover
template <typename T>
bool LinkedList<T>::remove(T value) 
{
    int i; 
    ListNode<T>* currNode = head;
    ListNode<T>* previous = nullptr;

    //traversal
    for (i = 0; i < numNodes; i++) 
    {
        if (currNode->data == value) 
        {
            //remover
            if (currNode == head) 
            {
                head = head->next;
                if (currNode == tail) 
                {
                    tail = nullptr;
                } 
                delete currNode;   
            }
            else 
            {
                previous->next = currNode->next;
                if (currNode == tail) 
                {
                    tail = previous;
                }
                delete currNode;
            }
            numNodes -= 1;
            return true;
        }
        else 
        {
            previous = currNode; 
            currNode = currNode->next;
        }
    }
    //safety check
    return false;
}

//value checker
template <typename T>
bool LinkedList<T>::find(T value) 
{
    int i; 
    ListNode<T>* currNode = head;

    //traversal
    for (i = 0; i < numNodes; i++) 
    {
        if (currNode->data == value) {return true;}
        else {currNode = currNode->next;}
    }
    return false;
}

//linked list size getter
template <typename T>
int LinkedList<T>::getSize() 
{
    return numNodes;
}

//destructor function
template <typename T>
LinkedList<T>::~LinkedList() 
{
    ListNode<T>* currNode = head; 
    ListNode<T>* deletingNode = nullptr;

    //traversal
    while (currNode != nullptr) 
    {
        //destructor
        deletingNode = currNode; 
        currNode = currNode->next;
        delete deletingNode;
    }
    
}

//returns node
template <typename T>
T LinkedList<T>::getNodeData(int index) {
    ListNode<T>* currentNode = head;
    int i;

    for (i = 0; i < index; i++) {
        
        if (currentNode == nullptr) {return T{};}
        currentNode = currentNode->next;

    }
    if (currentNode == nullptr) {return T{};}

    if (index < 0 || index >= numNodes) {
        return T{};
    }

    return currentNode->data;
}


//instantiate the class for the following data types
template class LinkedList<int>;
template class LinkedList<Item*>;

/*

//template instantiators for integer data types
template LinkedList<int>::LinkedList();
template void LinkedList<int>::addItem(int value);
template bool LinkedList<int>::remove(int value);
template bool LinkedList<int>::find(int value);
template int LinkedList<int>::getSize();
template LinkedList<int>::~LinkedList();

//template instantiators for custom class items
template LinkedList<Item*>::LinkedList();
template void LinkedList<int>::addItem(int value);
template bool LinkedList<int>::remove(int value);
template bool LinkedList<int>::find(int value);
template int LinkedList<int>::getSize();
template LinkedList<int>::~LinkedList();


*/