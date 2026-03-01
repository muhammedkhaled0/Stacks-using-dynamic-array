#pragma once
template <typename T>
class Stack
{
private:
	T* arr;
	int Top;
	int capacity;
	void expand();
public:
	Stack();
	int length();
	T top();
	void push(T element);
	T pop();
	bool isEmpty();
	~Stack();
};
template class Stack<int>;