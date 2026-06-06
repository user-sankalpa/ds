/**
 * @file 
 * @author 
 * @description 
 * @date
 */
#ifndef MY_STACK_H
#define MY_STACK_H
#include<iostream>
#include<string>
#include<exception>
#include<ctype.h>
#include<cmath>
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
	const int DEF_CAPACITY = 100;
private:
	E* S;
	int stack_top;
	int capacity;
public:
	MyStack(int n= 100){
		S = new E[n];
		stack_top = -1;
		capacity = n;
	}

	~MyStack(){
		delete[] S;
	}

	bool isEmpty() const{
		return stack_top==-1;
	}

	void push(const E& elem){
		S[++stack_top] = elem;
	}

	void pop(){
		if(!isEmpty()){
			stack_top--;}
	}

	const E& top() const{
		return S[stack_top];
	}

	int size() const{
		return stack_top+1;
	}


};

bool isBalanced(string expr){
		stk = MyStack();
		for(char c: expr){
			if(c = '('){
				stk.push('(');
			}
			else if(c = ')'){
				if(isEmpty()) return false;
				stk.pop();
			}
		}
		if(stk.isEmpty()) return true;
		else return false;
	}

string infix2postfix(string infix){
	stk = MyStack();
	sting postfix;
	for(char c: infix){
		if (c == '('){
			stk.push(c);
		}
		if(isOperator(c)){
			postfix += stk.top();
			stk.pop();
		}
	}

}

//=============================================
//Do Not write code below this line
#endif
