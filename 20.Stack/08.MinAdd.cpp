// Minimum Add to Make Parentheses Valid
/* A parentheses string is valid if and only if:

It is the empty string,
It can be written as AB (A concatenated with B), where A and B are valid strings, or
It can be written as (A), where A is a valid string.
You are given a parentheses string s. In one move, you can insert a parenthesis at any position of the string.

For example, if s = "()))", you can insert an opening parenthesis to be "(()))" or a closing parenthesis to be "())))".
Return the minimum number of moves required to make s valid. */

#include <iostream>
#include <stack>
using namespace std;

// Method 1=Using Stack
int minAddToMakeValid(string s)
{
    stack<int> st;
    int count = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '(')
        {
            st.push(s[i]);
        }
        else
        {
            if (st.empty())
            {
                count++;
            }
            else
            {
                st.pop();
            }
        }
    }

    return count + st.size();
}

// Method 2 = Without Using Stack
int minAddToMakeValid2(string s)
{
    int left = 0;
    int count = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '(')
        {
            left++;
        }
        else
        {
            if (left == 0)
            {
                count++;
            }
            else
            {
                left--;
            }
        }
    }

    return count + left;
}

int main()
{
    string s = "(()";
    string s2="()))()";
    cout << minAddToMakeValid(s) << endl;
    cout << minAddToMakeValid2(s2) << endl;
    return 0;
}