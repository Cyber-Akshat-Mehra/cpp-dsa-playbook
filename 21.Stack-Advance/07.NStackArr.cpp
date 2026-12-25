//  N Stacks In An Array

/* Problem statement
Design a data structure to implement ‘N’ stacks using a single array of size ‘S’. It should support the following operations:

push(X, M): Pushes an element X into the Mth stack. Returns true if the element is pushed into the stack, otherwise false.

pop(M): Pops the top element from Mth Stack. Returns -1 if the stack is empty, otherwise, returns the popped element.
Two types of queries denote these operations :

Type 1: for push(X, M) operation.
Type 2: for pop(M) operation. */

#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int index;
    Node *next;

    Node(int x)
    {
        index = x;
        next = NULL;
    }
};

class NStack
{
public:
    // Initialize your data structure.
    stack<int> st;
    int *arr;
    Node **top;
    NStack(int N, int S)
    {

        arr = new int[S];
        top = new Node *[N];
        for (int i = 0; i < N; i++)
            top[i] = NULL;
        for (int i = 0; i < S; i++)
            st.push(i);
    }

    // Pushes 'X' into the Mth stack. Returns true if it gets pushed into the stack, and false otherwise.
    bool push(int x, int m)
    {
        if (st.empty())
            return 0;

        arr[st.top()] = x;
        Node *temp = new Node(st.top());
        temp->next = top[m - 1];
        top[m - 1] = temp;
        st.pop();
        return 1;
    }

    // Pops top element from Mth Stack. Returns -1 if the stack is empty, otherwise returns the popped element.
    int pop(int m)
    {
        if (top[m - 1] == NULL)
            return -1;

        int idx = top[m - 1]->index;
        int element = arr[idx];

        Node *temp = top[m - 1];
        top[m - 1] = top[m - 1]->next;

        st.push(idx);
        delete temp;

        return element;
    }
};

int main()
{
    NStack stacks(3, 6);

    cout << stacks.push(10, 1) << '\n';
    cout << stacks.push(20, 2) << '\n';
    cout << stacks.push(30, 1) << '\n';
    cout << stacks.pop(1) << '\n';
    cout << stacks.pop(3) << '\n';
    cout << stacks.push(40, 3) << '\n';
    cout << stacks.push(50, 1) << '\n';
    cout << stacks.push(60, 2) << '\n';

    return 0;
}