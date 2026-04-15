#include "LinkedList.h"
#include <iostream>
using namespace std; 
bool LinkedList::isEmpty()
{
    return (count==0);
}

int LinkedList::getSize()
{
    return count;
}

void LinkedList::printList()
{
    node* temp = head; 
    while (temp!=NULL )
    {
        cout << temp->info << endl;
        temp = temp->link;
    }


}

bool LinkedList::exists(int element)
{
    node* temp = head;
    while (temp != NULL)
    {
        if (temp->info == element)
            return true;
        temp = temp->link;
    }

    return false; 
}

int LinkedList::firstIndexOf(int element)
{
    node* temp = head;
    int index = 0;
    while (temp != NULL)
    {
        if (temp->info == element)
            return index;
        temp = temp->link;
        index++;
    }

    return -1;
}

int LinkedList::sum()
{
    node* temp = head;
    int sum = 0;
    while (temp != NULL)
    {
        sum = sum + temp->info;
        temp = temp->link;
       
    }

    return sum;
}

void LinkedList::insertAtStart(int element)
{
    // step 1: create a new node 

    node* newNode = new node();
    newNode->info = element;
    newNode->link = NULL;

    // step 2: 
    newNode->link = head;

    // step 3:

    head = newNode;
    // step 4: 

    count++;

}

LinkedList::LinkedList()
{

    head = NULL;
    count = 0;
}
