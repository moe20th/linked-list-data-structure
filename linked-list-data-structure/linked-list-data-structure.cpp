#include <iostream>
#include <string>
using namespace std;
class Node {
public:
	int data;
	Node* next;
};
class Linkedlist {
public:
	Node* head;
	Linkedlist() {
		head = NULL;
	}
	bool isEmpty() {
		return(head == NULL);
	}
	void insertFirst(int newValue) {
		Node* newNode = new Node;
		newNode->data = newValue;

		if (isEmpty()) {
		newNode->next = NULL;
		head = newNode;
		}
		else {
			newNode->next = head;
			head = newNode;
		}
	}
	void Display() {
		Node* temp = head;
		while (temp != NULL) {
			cout << temp->data << " ";
			temp = temp->next;
		}
		cout << endl;
	}
	int Count() {
		int counter = 0;
		Node* temp = head;
		while (temp != NULL) {
			counter++;
			temp = temp->next;
		}
		return counter;
	}
	bool isFound(int value) {
		Node* temp = head;
		bool found = 0;
		while (temp != NULL) {
			if (temp->data == value) {
				return(found = 1);
			}
			temp = temp->next;
		}
		return found;
	}
	void insertBefore(int item, int value) {
		if (isEmpty())
			insertFirst(value);
		if (head->data == item) {
			insertFirst(value);
			return;
		}
		if (isFound(item))
		{
			Node* newNode = new Node;
			newNode->data = value;
			Node* temp = head;
			while (temp->next->data != item && temp->next != NULL) {
				temp = temp->next;
			}
			newNode->next = temp->next;
			temp->next = newNode;
		}
		else
			cout << "Item not found\n";
	}
	void append(int value) {
		if (isEmpty()) {
			insertFirst(value);
		}
		else {
			Node* newNode = new Node;
			newNode->data = value;
			Node* temp = head;
			while (temp->next != NULL) {
				temp = temp->next;
			}
			temp->next = newNode;
			newNode->next = NULL;
		}
	}
	void Delete(int item) {
		if (isEmpty()) {
			cout << "No item to delete\n";
			return;
		}

		Node* delPtr = head;
		if (head->data == item) {
			head = head->next;
			delete delPtr;
		}
		else {
			Node* prev = NULL;
			while (delPtr->data != item) {
				prev = delPtr;     //move this to be on same place of delPtr first before moving delPtr
				delPtr = delPtr->next;
			}
			prev->next = delPtr->next;
			delete delPtr;
		}
	}
};
int main(){
	Linkedlist list;
	if (list.isEmpty())
		cout << "List is empty\n";
	else
		cout << "The list has " << list.Count() << " items\n";
	int numOfItems;
	cout << "Enter num of items u want to insert: ";
	cin >> numOfItems;
	for (int i = 0; i < numOfItems; i++) {
		int item;
		cout << "Enter item to insert: ";
		cin >> item;
		list.insertFirst(item);
		list.Display();
	}
	int item;
	cout << "Enter item to search: ";
	cin >> item;
	if (list.isFound(item))
		cout << "Item is found\n";
	else
		cout << "Item is not found\n";
	
	int newValue;
	cout << "Enter item to insert before and new value: ";
	cin >> item >> newValue;
	list.insertBefore(item, newValue);
	list.Display();

	cout << "Enter item to insert at the end: ";
	cin >> item;
	list.append(item);
	list.Display();

	cout << "Enter item to delete: ";
	cin >> newValue;
	list.Delete(newValue);
	list.Display();
}