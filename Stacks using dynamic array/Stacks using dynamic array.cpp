

#include <iostream>
#include "Stack.h"
using namespace std;
int main()
{
	Stack<int> s;
	s.push(10);
	s.push(70);
	s.push(80);

	cout << "Top element is: " << s.top() << endl;
}
