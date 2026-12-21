// Insert at Bottom of Stack
// Given a stack st containing n integers and an integer x, insert x at the bottom of the stack.
/* Input: st = [4, 3, 2, 1, 8], x = 2
Output: [2, 4, 3, 2, 1, 8]
Explanation: After insertion of 2, the final stack will be [2,4,3,2,1,8]. */

#include <iostream>
#include <stack>
using namespace std;

stack<int> insertAtBottom(stack<int> &st, int x)
{
    stack<int> temp;
    while (!st.empty())
    {
        temp.push(st.top());
        st.pop();
    }
    st.push(x);
    while (!temp.empty())
    {
        st.push(temp.top());
        temp.pop();
    }
    return st;
}
int main()
{
    stack<int> st;
    st.push(4);
    st.push(3);
    st.push(2);
    st.push(1);
    st.push(8);

    insertAtBottom(st, 2);

    stack<int> temp;
    stack<int> display = st;
    while (!display.empty())
    {
        temp.push(display.top());
        display.pop();
    }
    while (!temp.empty())
    {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    return 0;
}