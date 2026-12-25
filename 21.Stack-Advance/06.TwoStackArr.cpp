// Two Stacks in Array
/* Given an array of a fixed size. Efficiently implement two stacks in this single array.

The following operations must be supported:

(i) twoStacks : Initialize the data structures and variables to be used to implement  2 stacks in one array.
(ii) push1(x) : pushes element into the first stack.
(iii) push2(x) : pushes element into the second stack.
(iv) pop1() : pops an element from the first stack and returns the popped element. If the first stack is empty, it should return -1.
(v) pop2() : pops an element from the second stack and returns the popped element. If the second stack is empty, it should return -1. */

#include<iostream>
using namespace std;
class twoStacks {
	int arr[100];
	int size = 100;
	int top1, top2;
	
	public:
	twoStacks() {
		top1 = -1;
		top2 = size;
	}
	
	void push1(int x) {
		if (top1 + 1 == top2)
			return;
		
		top1++;
		arr[top1] = x;
	}
	
	void push2(int x) {
		if (top2 - 1 == top1)
			return;
		
		top2--;
		arr[top2] = x;
	}
	
	int pop1() {
		if (top1 == -1)
			return - 1;
		
		int element = arr[top1];
		top1--;
		return element;
	}
	
	int pop2() {
		if (top2 == size)
			return - 1;
		
		int element = arr[top2];
		top2++;
		return element;
	}
};

int main() {
	twoStacks stacks;

	stacks.push1(10);
	stacks.push1(20);
	stacks.push2(90);
	stacks.push2(80);

	cout << "Popped from stack 1: " << stacks.pop1() << endl;
	cout << "Popped from stack 2: " << stacks.pop2() << endl;

	return 0;
}