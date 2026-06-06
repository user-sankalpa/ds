/**
 * @file dlinkedlist.hpp
 * @author Khalid Mengal
 * @description Doubly LinkedList implementation in C++
 * @date 2023-03-22
 */

#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

class Node {
private:
	/* Data element (type string in this case) */
	string elem;

	/* Pointer to the next node */
	Node* next;

	/* Pointer to the previous node */
	Node* prev;

	/* Declaring DLinkedList as a friend class */
	friend class DLinkedList;

public:
	/* Default constructor */
	Node() : next(NULL), prev(NULL) {}

	/* Constructor with element initialization */
	Node(string elem) : elem(elem), next(NULL), prev(NULL) {}

	/* Required for Autograder — Do not remove */
	friend void run_tests();
};

//==============================================================

class DLinkedList {
private:
	/* Pointer to the dummy head node */
	Node* head;

	/* Pointer to the dummy tail node */
	Node* tail;

public:
	/* Constructor to create dummy head and tail nodes */
	DLinkedList();

	/* Destructor to clean up all nodes */
	~DLinkedList();

	/* Returns true if the list is empty */
	bool isEmpty() const;

	/* Returns the front element; throws an exception if list is empty */
	const string& front() const;

	/* Returns the back element; throws an exception if list is empty */
	const string& back() const;

	/* Adds a new node to the front of the list (after head) */
	void addFront(const string& elem);

	/* Adds a new node to the back of the list (before tail) */
	void addBack(const string& elem);

	/* Removes the front node; throws an exception if list is empty */
	void removeFront();

	/* Removes the back node; throws an exception if list is empty */
	void removeBack();

	/* Reverses the list */
	void reverseList();

	/* Returns true if the list is a palindrome, false otherwise */
	bool isPalindrome() const;

	/* Displays all elements of the list */
	void display() const;

	/* Required for Autograder — Do not remove */
	friend void run_tests();
};

//============================================================

#ifdef _WIN32
void DLinkedList::display() const {
	Node* curr = head;
	while (curr != NULL) {
		cout << "+------";
		curr = curr->next;
	}
	cout << "+" << endl << "|";

	curr = head;
	while (curr != NULL) {
		if (curr == head)         cout << " Head |";
		else if (curr == tail)    cout << " Tail |";
		else                      cout << setw(5) << curr->elem << " |";
		curr = curr->next;
	}

	cout << endl;
	curr = head;
	while (curr != NULL) {
		cout << "+------";
		curr = curr->next;
	}
	cout << "+" << endl;
}
#else
void DLinkedList::display() const {
	Node* curr = head;
	while (curr != NULL) {
		cout << "╔══════╗    ";
		curr = curr->next;
	}
	cout << endl << "║";

	curr = head;
	while (curr != NULL) {
		if (curr == head)         cout << " Head ║<══>║";
		else if (curr == tail)    cout << " Tail ║";
		else                      cout << setw(6) << curr->elem << "║<══>║";
		curr = curr->next;
	}

	cout << endl;
	curr = head;
	while (curr != NULL) {
		cout << "╚══════╝    ";
		curr = curr->next;
	}
	cout << endl;
}
#endif
//startercode_ends
//===========================================================
//Constructor to create Sentinel (dummy) nodes
DLinkedList::DLinkedList ()
{
	// creates two dummy head and tail nodes
	head = new Node;
	tail = new Node;
	// makes head and tail point to each other
	head->next = tail;
	tail->prev = head;
	// pointing the prev of head to null and same for the tail
	head->prev = NULL;
	tail->next = NULL;
}
//============================================================
DLinkedList::~DLinkedList () 
{
	//to-do
	// as long as it is not empty
	while(!isEmpty()){
		// keep removing the front
		removeFront();
	}
	// at the end delete the two dummy nodes that were created
	delete head;
	delete tail;

}
//============================================================
bool DLinkedList::isEmpty() const 
{
	// to-do
	//check if is empty if head and tail are together
	return head->next == tail;
	// can also be done by checking tail->prev == head
}
//============================================================
const string& DLinkedList::front() const 
{
	//to-do
	if (!isEmpty()){
		// the element in the front is the one that is in the next node to head
	return head->next->elem;}
	// exception handling
	else throw runtime_error("List is Empty");
}
//============================================================
const string& DLinkedList::back() const 
{
	//to-do
	if(!isEmpty()){
		// the element in the back is the one that is in the node previous to tail
	return tail->prev->elem;}
	//exception handling
	else throw runtime_error("List is Empty");
}
//============================================================
void DLinkedList::addFront(const string& elem) 
{
	//to-do
	// create a new node
    Node* v = new Node(elem);
	// v->elem = elem;

	// change the arrows such that the new node fits between the previously front node and the head
	v->next = head->next;
	v->prev = head;
	head->next = v;
	v->next->prev = v;
}
//============================================================
void DLinkedList::addBack(const string& elem) 
{
	//to-do
	//create a new node
	Node* v = new Node(elem);
//    v->elem = elem;

	// change the arrows such that the new node fits between previously the last nnode and the dummy tail node
	v->next = tail;
	v->prev = tail->prev;
	v->prev->next = v;
	tail->prev = v;
}
//============================================================
void DLinkedList::removeFront() 
{
	//to-do

	// checks empty for error handling
	if(!isEmpty()){
		// removes the node v by changing arrows
		Node* v = head->next;
		head->next = v->next;
		v->next->prev = head;
		delete v;
	}
	else throw runtime_error("List is Empty");

}
//============================================================
void DLinkedList::removeBack() 
{
	//to-do
	if(!isEmpty()){
		// removes the node v by changing arrows
		Node* v = tail->prev;
		tail->prev = v->prev;
		v->prev->next = tail;
		delete v;
	}
	else throw runtime_error("List is Empty");
}
//============================================================
void DLinkedList::reverseList() 
{
	//to-do

	if(!isEmpty()){
// create two pointer right and left

	Node* right = tail->prev;
	Node* left = head->next;
	while (true){

		// swap the elements in the right and left
		swap(left->elem, right->elem);

		// traverses the list
		right = right->prev;
		left = left->next;

		// break if they are same or next to each other
		if (left==right || left->prev == right) break;
	}}
	else throw runtime_error("List is Empty");
}
//============================================================
bool DLinkedList::isPalindrome() const
{
	//to-do
	if (isEmpty()) throw runtime_error("List is Empty");

	// creates two pointers left and rihght
	Node* right = tail->prev;
	Node* left = head->next;

	while(true){
		// not a palindrome if even one of the elements reading from right is not equal to the one on left
		 if (left->elem != right->elem) return false;

		 // stop if they are next to each other are same
         if (left==right || left->prev == right){
         	break;
         }
         // traverse the list
        left = left->next;
        right = right->prev;
	}

	return true;
}
