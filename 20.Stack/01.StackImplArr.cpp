// Stack Implementation Uaing Array
#include <iostream>
using namespace std;

class stack
{
    int *arr;
    int size;
    int top;

public:
    bool flag;

    stack(int s)
    {
        size = s;
        top = -1;
        arr = new int(s);
        flag = 1;
    }

    // Push
    void push(int value)
    {
        if (top == size - 1)
        {
            cout << "Stack Overflow \n";
            return;
        }
        else
        {
            top++;
            arr[top] = value;
            cout << "Pushed " << value << " into the stack \n";
            flag = 0;
        }
    }

    // pop
    void pop()
    {
        if (top == -1)
        {
            cout << "Stack UnderFlow \n";
        }
        else
        {
            cout << "Popped " << arr[top + 1] << " from the memory \n";
            top--;
            if (top == -1)
            {
                flag = 1;
            }
        }
    }

    // peek
    int peek()
    {
        if (top == -1)
        {
            cout << "Stack is empty \n";
            return -1;
        }
        else
        {
            return arr[top];
        }
    }

    // Isempty
    bool Isempty()
    {
        return top == -1;
    }

    // IsSize
    int IsSize()
    {
        return top + 1;
    }
};

int main()
{
    stack s(5);
    s.push(1);
    s.pop();
    cout << s.Isempty() << endl;
    cout << s.IsSize() << endl;
    int value = s.peek();
    if (s.flag == 0)
    {
        cout << value << endl;
    }

    return 0;
}
