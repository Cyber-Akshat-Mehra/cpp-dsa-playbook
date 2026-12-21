// Stock Span Problem

/* The stock span problem is a financial problem where we have a series of daily price quotes
for a stock and we need to calculate the span of stock price for all days.

Given an array arr[] representing daily stock prices, the stock span for the i-th day is the number of consecutive days up to day
 i (including day i itself) for which the price of the stock is less than or equal to the price on day i.
  Return the span of stock prices for each day in the given sequence. */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> calculateSpan(vector<int> &arr)
{
    int n = arr.size();
    vector<int> ans(n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && arr[i] > arr[st.top()])
        {
            ans[st.top()] = st.top() - i;
            st.pop();
        }
        st.push(i);
    }

    while (!st.empty())
    {
        ans[st.top()] = st.top() + 1;
        st.pop();
    }

    return ans;
}

int main()
{
    vector<int> arr = {100, 80, 90, 120};
    vector<int> ans = calculateSpan(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}