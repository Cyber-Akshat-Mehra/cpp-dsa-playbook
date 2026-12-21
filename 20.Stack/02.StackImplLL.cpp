// Stack Implementation Using Linked List 

#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

class stack
{
    Node *top;
    int size; // Actual size of stack

public:
    stack()
    {
        top = NULL;
        size = 0;
    }

    // Push
    void push(int value)
    {
        Node *temp = new Node(value);
        if (temp == NULL)
        {
            cout << "Stack OverFlow";
            return;
        }
        else
        {
            temp->next = top;
            top = temp;
            size++;
            cout << "Pushed " << value << " in the stack \n";
        }
    }

    // Pop
    void pop()
    {
        if (top == NULL)
        {
            cout << "Stack UnderFlow \n";
            return;
        }
        else
        {
            Node *temp = top;
            cout << "Popped " << top->data << " from the stack \n";
            top = top->next;
            delete temp;
            size--;
        }
    }

    // peek
    int peek()
    {
        if (top == NULL)
        {
            cout << "Stack is Empty \n";
            return -1;
        }
        else
        {
            return top->data;
        }
    }

    // IsEmpty
    bool IsEmpty()
    {
        return top == NULL;
    }

    // IsSize
    int IsSize()
    {
        return size;
    }
};

int main()
{
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.pop();
    cout << s.peek() << endl;
    cout << s.IsEmpty() << endl;
    cout << s.IsSize() << endl;
    return 0;
}