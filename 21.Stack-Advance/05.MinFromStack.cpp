// Get Min from Stack

/* Implement a class SpecialStack that supports following operations:

push(x) – Insert an integer x into the stack.
pop() – Remove the top element from the stack.
peek() – Return the top element from the stack. If the stack is empty, return -1.
getMin() – Retrieve the minimum element from the stack in O(1) time. If the stack is empty, return -1.
isEmpty() –  Return true if stack is empty, else false
There will be a sequence of queries queries[][]. The queries are represented in numeric form:

1 x : Call push(x)
2:  Call pop()
3: Call peek()
4: Call getMin()
5: Call isEmpty()
The driver code will process the queries, call the corresponding functions, and print the outputs of peek(), getMin(), isEmpty() operations.
You only need to implement the above five functions. */

#include <algorithm>
#include <iostream>
#include <stack>
using namespace std;

//          ***     Using Two Stack   ***
// class SpecialStack
// {
//     stack<int> st1;
//     stack<int> st2;

// public:
//     SpecialStack()
//     {
//     }

//     void push(int x)
//     {
//         st1.push(x);

//         if (st2.empty())
//         {
//             st2.push(x);
//         }
//         else
//         {
//             st2.push(min(st2.top(), x));
//         }
//     }

//     void pop()
//     {
//         if (st1.empty())
//         {
//             return;
//         }

//         st1.pop();
//         st2.pop();
//     }

//     int peek()
//     {
//         if (st1.empty())
//         {
//             return -1;
//         }

//         return st1.top();
//     }

//     bool isEmpty()
//     {
//         return st1.empty();
//     }

//     int getMin()
//     {
//         if (st2.empty())
//         {
//             return -1;
//         }

//         return st2.top();
//     }
// };

//      ***    Implemented Using Single Stack with the help of Modulus   ***
class SpecialStack
{
    stack<int> st1;

public:
    SpecialStack()
    {
    }

    void push(int x)
    {
        if (st1.empty())
            st1.push(x * 101 + x);
        else
            st1.push(x * 101 + min(st1.top() % 101, x));
    }

    void pop()
    {
        if (st1.empty())
        {
            return;
        }

        st1.pop();
    }

    int peek()
    {
        if (st1.empty())
        {
            return -1;
        }

        return st1.top() / 101;
    }

    bool isEmpty()
    {
        return st1.empty();
    }

    int getMin()
    {
        if (st1.empty())
        {
            return -1;
        }

        return st1.top() % 101;
    }
};
int main()
{
    SpecialStack st;

    st.push(3);
    st.push(5);
    st.push(2);
    st.push(1);

    cout << "Top: " << st.peek() << endl;
    cout << "Minimum: " << st.getMin() << endl;

    st.pop();
    cout << "Top after pop: " << st.peek() << endl;
    cout << "Minimum after pop: " << st.getMin() << endl;
    cout << "Is empty: " << st.isEmpty() << endl;

    st.pop();
    st.pop();
    st.pop();
    cout << "Is empty after removing all elements: " << st.isEmpty() << endl;

    return 0;
}