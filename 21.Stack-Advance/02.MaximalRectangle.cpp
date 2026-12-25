// Maximal Rectangle
// Given a rows x cols binary matrix filled with 0's and 1's, find the largest rectangle containing only 1's and return its area.

#include <iostream>
#include <algorithm>
#include <vector>
#include <stack>
using namespace std;

int largestRectangleArea(vector<int> &heights)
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

int maximalRectangle(vector<vector<char>> &matrix)
{
    int ans = 0;
    if (matrix.empty() || matrix[0].empty())
        return ans;

    int row = matrix.size();
    int col = matrix[0].size();
    vector<int> height(col, 0);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (matrix[i][j] == '0')
                height[j] = 0;
            else
                height[j]++;
        }
        ans = max(ans, largestRectangleArea(height));
    }
    return ans;
}

int main()
{
    vector<vector<char>> arr = {
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}};
    cout << maximalRectangle(arr) << '\n';
    return 0;
}