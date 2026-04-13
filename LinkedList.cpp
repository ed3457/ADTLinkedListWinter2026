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
