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

void LinkedList::insertAtEnd(int element)
{
    // Step 1: 
    node* newNode = new node();
    newNode->info = element;
    newNode->link = NULL;

    // step 2: 
    node* temp = head;
    while (temp->link != NULL)
    {
        
        temp = temp->link;
    }

    // step 3: 

    temp->link = newNode;

    // step 4: 
    count++;
}

void LinkedList::insertAtIndex(int element, int index)
{
    // step 0: Validation 
    if (index >= count )
        throw 0; 
    if (index == 0)
    {
        insertAtStart(element);
        return; 
    }
    // Step 1: 
    node* newNode = new node();
    newNode->info = element;
    newNode->link = NULL;

    // step 2: 
    node* temp = head;
    int ctr = 0;
    while (temp->link != NULL && ctr!=index-1)
    {

        temp = temp->link;
        ctr++;
    }

    // step 3: 
    newNode->link = temp->link; 
    temp->link = newNode;

    // step 4: 
    count++;
}

LinkedList::LinkedList()
{

    head = NULL;
    count = 0;
}
