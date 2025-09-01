#pragma once
#include <iostream>

using std::cout;
using std::endl;

template <typename DATA>
class singleLinkedList
{
private:
		struct Node
		{
			DATA val;
			Node* next;
		};
		Node* head;
		int size;

public:
	singleLinkedList() {
		head = nullptr;
		size = 0;
	}

	singleLinkedList(DATA val) {
		Node* newNode = new Node();
		newNode->val = val;
		newNode->next = nullptr;
		head = newNode;
	}

	~singleLinkedList() {
		Node* current = head;
		while (current != nullptr) {
			Node* next = current->next;
			delete current;
			current = next;
		}
		head = nullptr;
		size = 0;
	}

	void print();		//print all the info inside the node
	void addback(DATA value);		//add a node at the end of the list
	void addfront(DATA value);	//add at the start of the list
};

template <typename DATA>
void singleLinkedList<DATA>::print() {
	Node* curr = head;
	while (curr != nullptr) {
		cout << curr->val;
		curr = curr->next;
	}
}

template <typename DATA>
void singleLinkedList<DATA>::addback(DATA value) {
	Node* newNode = new Node();
	newNode->val = val;
	newNode->next = nullptr;
	if (head == nullptr) {
		head = newNode;
	}
	else {
		Node* curr = head;
		while (curr->next != nullptr) {
			curr = curr->next;
		}
		curr->next = newNode;
	}
	size++;
}