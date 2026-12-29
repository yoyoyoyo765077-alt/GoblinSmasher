/*
Myles Markgraf
Singly Linked List Project 
This file contains the declaration of a linked list class and class member functions
*/


#ifndef INVENTORY_H
#define INVENTORY_H
#include <iostream>

template <typename T>
struct ListNode {
    T data;
    ListNode* next;
};

template <typename T>
class LinkedList {
    
    private:

        ListNode<T>* tail;
        ListNode<T>* head;
        int numNodes;
    
    public:

        LinkedList();

        void addItem(T value);

        //void createNode(); *This might be the "add" function
        bool remove(T value);

        bool removeAt(int i);

        bool find(T value);

        int getSize();

        T getNodeData(int index);

        ~LinkedList();

        //operation << overload
        friend std::ostream& operator<<(std::ostream& dataOutput, const LinkedList<T>& list) 
        {
            ListNode<T>* currNode = list.head;
            int i = 0;

            dataOutput << "Inventory: " << std::endl;
            
            for (i = 0; i < 3; i++) 
            {   
                if (currNode != nullptr) {
                    dataOutput << i + 1 << ". " << currNode->data->GetName() << std::endl;
                    currNode = currNode->next;
                }
                //This stops it from checking currnode->next after nullptr
                else if (i == 1 && currNode == nullptr) {
                    dataOutput << i + 1 << ". empty" << std::endl;
                    dataOutput << i + 2 << ". empty" << std::endl;

                    return dataOutput;
                }
                else {
                    dataOutput << i + 1 << ". empty" << std::endl;
                }
            }
            return dataOutput;
        }

};








#endif