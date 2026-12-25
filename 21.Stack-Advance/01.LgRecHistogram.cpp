// Largest Rectangle in Histogram
/* Given an array of integers heights representing the histogram's bar height where the width of each bar is 1,
return the area of the largest rectangle in the histogram. */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// Method 1 = Three traversal technique
int largestRectangleArea(vector<int> &heights)
{
    int n = heights.size();
    vector<int> right(n);
    vector<int> left(n);
    stack<int> st;

    // Next Small Right
    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && heights[st.top()] > heights[i])
        {
            right[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    while (!st.empty())
    {
        right[st.top()] = n;
        st.pop();
    }

    // Next small left
    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && heights[st.top()] >= heights[i])
        {
            st.pop();
        }

        left[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    // Check Area
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans = max(ans, heights[i] * (right[i] - left[i] - 1));
    }
    return ans;
}

// Method 2 = Single traversal technique
int largestRectangleArea2(vector<int> &heights)
{
    int ans = 0;
    int index;
    stack<int> st;
    int n = heights.size();

    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && heights[st.top()] > heights[i])
        {
            index = st.top();
            st.pop();
            if (!st.empty())
                ans = max(ans, heights[index] * (i - st.top() - 1));
            else
                ans = max(ans, heights[index] * i);
        }
        st.push(i);
    }

    while (!st.empty())
    {
        index = st.top();
        st.pop();
        if (!st.empty())
            ans = max(ans, heights[index] * (n - st.top() - 1));
        else
            ans = max(ans, heights[index] * n);
    }

    return ans;
}

int main()
{
    vector<int> arr = {2, 1, 5, 6, 2, 3};
    cout << largestRectangleArea(arr) << endl; // Method 1 call
    cout << largestRectangleArea2(arr);        // Method 2 call
    return 0;
}
