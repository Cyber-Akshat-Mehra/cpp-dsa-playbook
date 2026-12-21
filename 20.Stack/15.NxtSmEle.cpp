// Next Smaller Element
/* If the given array is [ 2, 3, 1], we need to return [1, 1, -1].
Because for  2, 1 is the Next Smaller element. For 3, 1 is the Next Smaller element and for 1, there is no next smaller element
 hence the answer for this element is -1. */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;
int main()
{
    vector<int> arr = {7, 9, 12, 10, 14, 8, 3, 6, 9};
    stack<int> st;
    int n = arr.size();
    vector<int> ans(n, -1);

    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] > arr[i])
        {
            ans[st.top()] = arr[i];
            st.pop();
        }
        st.push(i);
    }

    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}