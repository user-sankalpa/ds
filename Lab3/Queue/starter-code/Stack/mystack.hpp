/**
 * @file 
 * @author 
 * @description 
 * @date
 */





/**
 * @file 
 * @author 
 * @description 
 * @date
 */
/**
 * @file 
 * @author 
 * @description 
 * @date
 */
/**
 * @file 
 * @author 
 * @description 
 * @date
 */
/**
 * @file 
 * @author 
 * @description 
 * @date
 */
/**
 * @file 
 * @author 
 * @description 
 * @date
 */
/**
 * @file 
 * @author 
 * @description 
 * @date
 */
/**
 * @file 
 * @author 
 * @description 
 * @date
 */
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

	bool isFull(){
		return stack_top == capacity-1;
	}

	void push(const E& elem){
		if(!isFull()){
		S[++stack_top] = elem;}
		else throw runtime_error("List is Full!");
	}

	void pop(){
		if(!isEmpty()){
			stack_top--;}
		else throw runtime_error("List is Empty!");
	}

	const E& top() const{
		if(!isEmpty()) return S[stack_top];
		else throw runtime_error("List is Empty!");
	}

	int size() const{
		return stack_top+1;
	}


};

bool isBalanced(string expr){
		MyStack<char> stk = MyStack<char>();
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

string infix2postfix(string infix){
	MyStack<char> stk;
	string postfix;
	postfix = "";
	for(char c: infix){
		if (c == '('){
			stk.push(c);
		}

		else if (c >= '0' && c <= '9'){
			postfix+=c;
		}

		else if(isOperator(c)){
			while(!stk.isEmpty() && stk.top()!= '(' && isgeq(stk.top(),c) )
			{postfix += stk.top();
			stk.pop();}
			stk.push(c);
		}
		else if(c==')'){
			while(!stk.isEmpty() && stk.top()!= '('){
			postfix+= stk.top();
			stk.pop();}
			if(!stk.isEmpty()) stk.pop();
		}

		
	}

	while(!stk.isEmpty()){
		postfix+=stk.top();
		stk.pop();
	}

	return postfix;

}


float evaluate(string postfix){
	float tmp1, tmp2, result;
	MyStack<float> stk;
	for(char c:postfix){
		if (c >= '0' && c <= '9'){
			int num = int(c)-48;
			stk.push(num);
		}
		else if(isOperator(c)){
			tmp1 = stk.top();
			stk.pop();

			tmp2 = stk.top();
			stk.pop();

			result = 0;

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



//=============================================
//Do Not write code below this line
#endif
