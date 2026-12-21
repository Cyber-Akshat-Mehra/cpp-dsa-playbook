// Make Array Beautiful
/* Given an array of negative and non-negative integers. You need to make the array beautiful.

1.  An array is beautiful if two adjacent integers, arr[i] and arr[i+1] are either negative or positive.
    You can do the following operation any number of times until the array becomes beautiful.
2.  If two adjacent are different i.e. one of them is negative and other is positive, remove them.
3.  Return the beautiful array after performing the above operation.
4.  An empty array is also a beautiful array.
5.  There can be multiple beautiful output arrays. For consistencty with the test cases, scan the array from left to right for removing two adjacent. */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;
vector<int> makeBeautiful(vector<int> arr)
{
    stack<int> s;
    for (int i = 0; i < arr.size(); i++)
    {
        if (s.empty())
            s.push(arr[i]);
        else if (arr[i] >= 0)
        {
            // Positive
            if (s.top() >= 0)
            {
                s.push(arr[i]);
            }
            // Negative
            else
            {
                s.pop();
            }
        }
        else
        {
            // Negative
            if (s.top() < 0)
            {
                s.push(arr[i]);
            }
            // Positive
            else
            {
                s.pop();
            }
        }
    }

    vector<int> ans(s.size());
    int i = s.size() - 1;
    while (!s.empty())
    {
        ans[i] = s.top();
        i--;
        s.pop();
    }

    return ans;
}

int main()
{
    vector<int> arr = {4, 2, -2, 1};
    vector<int> ans = makeBeautiful(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}