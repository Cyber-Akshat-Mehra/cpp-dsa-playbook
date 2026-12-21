// Remove Two Consecutive Same
/* Tom is a string freak. He has got sequences of words arr[] to manipulate.
If in a sequence, two same words come together then Tom destroys each other.
Find the number of words left in the sequence after this pairwise destruction.  */

/*  Input: arr[] = ["ab", "aa", "aa", "bcd", "ab"]
    Output: 3
    Explanation: After the first iteration, we'll have: ab bcd ab. We can't further destroy more strings and hence we stop and the result is 3.  */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int removeConsecutiveSame(vector<string> &arr)
{
    stack<string> s;
    for (int i = 0; i < arr.size(); i++)
    {
        if (s.empty())
        {
            s.push(arr[i]);
        }
        else if (s.top() == arr[i])
        {
            s.pop();
        }
        else
        {
            s.push(arr[i]);
        }
    }

    return s.size();
}
int main()
{
    vector<string> str = {"ab", "aa", "aa", "bcd", "ab"};
    cout << removeConsecutiveSame(str);
    return 0;
}