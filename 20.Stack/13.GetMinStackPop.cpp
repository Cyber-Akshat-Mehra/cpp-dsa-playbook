// Get Min with Stack Pop
/* You are given an integer array arr[].
You need to first push the elements of the array into a stack and then print minimum in the stack at each pop until stack becomes empty.

Examples:

Input: arr[] = [1, 2, 3, 4, 5]
Output: [1, 1, 1, 1, 1]
Explanation:
After pushing elements to the stack,
the stack will be "top -> 5, 4, 3, 2, 1".
Now, start popping elements from the stack
popping 5: min in the stack is 1.popped 5
popping 4: min in the stack is 1. popped 4
popping 3: min in the stack is 1. popped 3
popping 2: min in the stack is 1. popped 2
popping 1: min in the stack is 1. popped 1  */

#include <iostream>
#include <stack>
using namespace std;
stack<int> _push(int arr[], int n)
{
    // code here
    stack<int> st;
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
            st.push(arr[i]);
        else
            st.push(min(arr[i], st.top()));
    }

    return st;
}

// Function to print minimum value in stack each time while popping.
void _getMinAtPop(stack<int> s)
{
    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    stack<int> st = _push(arr, 5);
    _getMinAtPop(st);
    return 0;
}