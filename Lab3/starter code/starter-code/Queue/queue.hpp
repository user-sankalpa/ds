/**
 * @file queue.hpp
 * @author Sankalpa Bhayya
 * @data 6 June 2026
 * @Array Based Circular Queue implementation in C++
 */
#ifndef QUEUE_HPP
#define QUEUE_HPP
#include<iostream>
#include<exception>	 
//=========== Queue Class =========================
template <typename T>
class Queue
{
	private:
		T *array;
		int capacity;	//Max Capacity of the Queue
		int size;		//current number of elements in the Queue
		int front;		//front of the Queue
		int rear;		//index where a new element will be added
	public:
		Queue(int capacity=0);
		~Queue();
		void enqueue(T); 
		T dequeue();
		bool isEmpty() const;
		bool isFull() const;

		/* Required for Autograder — Do not remove */
		friend void display();
		friend void run_tests();
};
//=============================================================
//Please define/implement the required methods below this line
//=============================================================
// Constructor that take capacity as paramenter
template <typename T>
Queue<T>::Queue(int capacity){
	this->capacity = capacity;
	array = new T[capacity];
	size = 0;
	front = 0;
	rear = 0;
}
//the destructor function to prevent memory leaks
template <typename T>
Queue<T>:: ~Queue(){
	delete[] array;
}
// function to check if it is empty or not
template <typename T>
bool Queue<T>::isEmpty() const{
	return size == 0;
}
// function to know if it full
template <typename T>
bool Queue<T>::isFull() const{
	return size == capacity;
}
//it helps deque and remove the element 
template <typename T>
T Queue<T>:: dequeue(){
	if (isEmpty()) throw std::runtime_error("Queue is Empty");
	else{T temp = array[front];
	front = (front +1)% capacity;
	size --;
	return temp;}
}
// takes a data of the templated type and adds it to the back of the queue
template <typename T>
void Queue<T>::enqueue(T data){
	if(isFull()) throw std::runtime_error("Queue is Full");
	else{
	array[rear] = data;
	rear = (rear+1)%capacity;
	size++;
}
}
// The end
//=============================================================
//Do not write any code below this line
#endif