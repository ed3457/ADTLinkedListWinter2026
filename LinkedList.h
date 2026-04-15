#pragma once
struct node
{
	int info;
	node* link; 
};

class LinkedList
{
private:
	node* head; 
	int count; 

public:
	bool isEmpty();
	int getSize();

	void printList();
	bool exists(int element); 
	int  firstIndexOf(int element);

	int sum(); 

	void insertAtStart(int element); 
	//void insertAtEnd(int element);
	//void insertAtIndex(int element, int index);
	//void deleteStart(); 
	//void deleteAtEnd();
	//void deleteAtIndex(int index);

	void clear(); 

	LinkedList();

	// ~LinkedList();

};

