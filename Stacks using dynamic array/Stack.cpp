#include "Stack.h"
#include <cassert>
template <typename T>
Stack<T>::Stack() {
	Top = -1;
	capacity = 10;
	arr = new T[capacity];
};
template <typename T>
int Stack<T>::length() {
	return Top + 1;
}
template <typename T>
T Stack<T>::top() {
	assert(!isEmpty());
	return arr[Top];
}
template <typename T>
void Stack<T>::push(T element) {
	if (Top + 1 == capacity)	
		expand();
	Top++;
	arr[Top] = element;
}
template <typename T>
void Stack<T>::expand() {
	capacity *= 2;
	T* tempArr = new T[capacity];
	for(int i=0;i<=Top;i++){
		tempArr[i] = arr[i];
	}
	delete[] arr;
	arr = tempArr;
}
template <typename T>
bool Stack<T>::isEmpty() {
	return Top == -1;
}
template <typename T>
T Stack<T>::pop() {
	assert(!isEmpty());
	Top--;
	return arr[Top + 1];
}
template <typename T>
Stack<T>::~Stack()
{
	delete[] arr;
	arr = nullptr;
}