// Next Greater in Circular Array

/* Given a circular integer array arr[], the task is to determine the next greater element (NGE) for each element in the array.

The next greater element of an element arr[i] is the first element that is greater than arr[i] when traversing circularly.
If no such element exists, return -1 for that position.

Note: Since the array is circular, after reaching the last element, the search continues from the beginning until we have looked at all elements once. */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// Method 1 = BruteForce Approach
vector<int> nextGreater(vector<int> &arr)
{
    int n = arr.size();
    vector<int> ans(n, -1);

    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n; j++)
        {
            int idx = (i + j) % n;

            if (arr[idx] > arr[i])
            {
                ans[i] = arr[idx];
                break;
            }
        }
    }

    return ans;
}

// Method 2 = Using Stack from beginning
vector<int> nextGreater2(vector<int> &arr)
{
    int n = arr.size();
    vector<int> ans(n, -1);
    stack<int> st;

    for (int i = 0; i < 2 * n; i++)
    {
        while (!st.empty() && arr[st.top()] < arr[i % n])
        {
            ans[st.top()] = arr[i % n];
            st.pop();
        }

        if (i < n)
        {
            st.push(i);
        }
    }

    return ans;
}

// Method 3 = Using Stack from end
vector<int> nextGreater3(vector<int> &arr)
{
    int n = arr.size();
    vector<int> ans(n, -1);
    stack<int> st;

    for (int i = 2 * n - 1; i >= 0; i--)
    {
        while (!st.empty() && arr[st.top()] <= arr[i % n])
        {
            st.pop();
        }

        if (i < n && !st.empty())
        {
            ans[i] = arr[st.top()];
        }

        st.push(i % n);
    }

    return ans;
}

int main()
{
    vector<int> arr = {1, 3, 2, 4};
    vector<int> ans = nextGreater(arr); // Method 1 Call
    // vector<int> ans = nextGreater2(arr); // Method 2 call
    // vector<int> ans = nextGreater3(arr); // Method 3 call
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}