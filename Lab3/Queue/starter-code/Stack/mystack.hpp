/**
 * @file mystack lab assignment 3
 * @author Sankalpa Bhatta
 * @description Implementation using Stack that checks if the 
 * input if it is balanced or not and converts into post fix
 * and computes the postfix expression
 * @date 6th June 2026
 */
#ifndef MY_STACK_H
#define MY_STACK_H
#include<iostream>
#include<string>
#include<exception>
#include<ctype.h>
#include<cmath>
using namespace std;
//===========================================================================
//Helper function that checks if the parameter is an operator or not
bool isOperator(char ch)
{
	if( ch=='+' || ch=='-' || ch=='*' || ch=='/' || ch=='^')
		return true;
	else
		return false;

}
//Helper method that converts operators into int so their precdence can be compared
int convertOpToInt (char ch)
{
    if (ch=='+' || ch=='-') return 1;
    if (ch=='*' || ch=='/') return 2;
    if (ch=='^') return 3;
    return 0;
}
//Helper method that compares two operators and return true if first operator
//has greater or equal predence than the second operator
bool isgeq(char opA, char opB)
{
	return (convertOpToInt(opA)>=convertOpToInt(opB));
}
//===========================================================================
//Define the MyStack class and other required methods and functions below.

template <typename E>
class MyStack{
	// max capacity
	const int DEF_CAPACITY = 100;
private:
	// creating a templated array for Stack implementation of type E
	E* S;
	int stack_top;
	int capacity;
public:
	// constructor
	MyStack(int n= 100){
		S = new E[n];
		// -1 when empty so that it is easier to map with index
		stack_top = -1;
		capacity = n;}
// destructor to delete all the memory
		//and prevent memory leak
	~MyStack(){
		delete[] S;	}
// checks if the stack is empty
	bool isEmpty() const{
		return stack_top==-1;}
		// checks if the stack is full, just a helper method
	bool isFull(){
		return stack_top == capacity-1;}
// pushes and element in the top of the stack
	void push(const E& elem){
		if(!isFull()){
		S[++stack_top] = elem;}
		else throw runtime_error("List is Full!");}
// pops the element at the top of the stack
	void pop(){
		if(!isEmpty()){
			stack_top--;}
		else throw runtime_error("List is Empty!");}
// returns the element at the top of the stack
	const E& top() const{
		if(!isEmpty()) return S[stack_top];
		else throw runtime_error("List is Empty!");}
//returns the size of the stack at the moment
	int size() const{
		return stack_top+1;}
};


// todo function to check if the string is balanced
bool isBalanced(string expr){
	//instantiating a stack
		MyStack<char> stk = MyStack<char>();
		//looping through the string
		for(char c: expr){
			if(c =='('){
				stk.push('(');
			}
			else if(c ==')'){
				if(stk.isEmpty()) return false;
				stk.pop();
			}
		}
		if(stk.isEmpty()) return true;
		else return false;
	}

//todo function that converts infix into postfix
string infix2postfix(string infix){
	MyStack<char> stk;
	string postfix;
	postfix = "";
	// looping through the infix entered
	for(char c: infix){
		// condition for left paranthesis
		if (c == '('){
			stk.push(c);}
// condition if it is operand
		else if (c >= '0' && c <= '9'){
			postfix+=c;}
// condition if it is operator 
// is operator is a helper method
		else if(isOperator(c)){
			while(!stk.isEmpty() && stk.top()!= '(' && isgeq(stk.top(),c) )
			{postfix += stk.top();
			stk.pop();}
			stk.push(c);}
//condition if it right paranthesis
		else if(c==')'){
			while(!stk.isEmpty() && stk.top()!= '('){
			postfix+= stk.top();
			stk.pop();}
			if(!stk.isEmpty()) stk.pop();}
	}
// adding to postfix
	while(!stk.isEmpty()){
		postfix+=stk.top();
		stk.pop();
	}
	return postfix;
}


// function to evalaute the postfix statement
float evaluate(string postfix){
	float tmp1, tmp2, result;
	MyStack<float> stk;
	// looping through the postfix
	for(char c:postfix){
		// condition for operand
		if (c >= '0' && c <= '9'){
			int num = int(c)-48;
			stk.push(num);
		}
		//condtion for operator
		else if(isOperator(c)){
			tmp1 = stk.top();
			stk.pop();
			tmp2 = stk.top();
			stk.pop();
			result = 0;
// cases when there are different operators
			if (c =='+') {
                result = tmp2 + tmp1;
            }
            else if (c== '-') {
                result = tmp2 - tmp1;
            }
            else if (c == '*') {
                result= tmp2 * tmp1;
            }
            else if (c == '/') {
                result=tmp2/tmp1;
            }
            else if(c == '^'){
    result = pow(tmp2, tmp1);
}
            
            // Push the result back onto the stack
            stk.push(result);
		}
	}
	return stk.top();
}
// The end
//=============================================
//Do Not write code below this line
#endif
