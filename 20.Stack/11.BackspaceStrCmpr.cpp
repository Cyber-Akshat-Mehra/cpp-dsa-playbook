// Backspace String Compare
/* Given two strings s and t, return true if they are equal when both are typed into empty text editors.
'#' means a backspace character.

Note that after backspacing an empty text, the text will continue empty. */

#include <iostream>
#include <stack>
using namespace std;

// Method 1 = Using Stack
bool backspaceCompare(string s, string t)
{
    stack<char> st1;
    stack<char> st2;

    // Process string s
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '#')
        {
            if (!st1.empty())
            {
                st1.pop();
            }
        }
        else
        {
            st1.push(s[i]);
        }
    }

    // Process string t
    for (int i = 0; i < t.size(); i++)
    {
        if (t[i] == '#')
        {
            if (!st2.empty())
            {
                st2.pop();
            }
        }
        else
        {
            st2.push(t[i]);
        }
    }

    // Compare both stacks
    if (st1.size() != st2.size())
    {
        return false;
    }

    while (!st1.empty())
    {
        if (st1.top() != st2.top())
        {
            return false;
        }

        st1.pop();
        st2.pop();
    }

    return true;
}

// Method 2 = Without using stack
bool backspaceCompare2(string s, string t)
{
    int i = s.size() - 1;
    int j = t.size() - 1;

    while (i >= 0 || j >= 0)
    {
        int skipS = 0;
        int skipT = 0;

        // Find the next valid character in s
        while (i >= 0)
        {
            if (s[i] == '#')
            {
                skipS++;
                i--;
            }
            else if (skipS > 0)
            {
                skipS--;
                i--;
            }
            else
            {
                break;
            }
        }

        // Find the next valid character in t
        while (j >= 0)
        {
            if (t[j] == '#')
            {
                skipT++;
                j--;
            }
            else if (skipT > 0)
            {
                skipT--;
                j--;
            }
            else
            {
                break;
            }
        }

        // Compare valid characters
        if (i >= 0 && j >= 0 && s[i] != t[j])
            return false;

        // One string has characters remaining
        if ((i >= 0) != (j >= 0))
            return false;

        i--;
        j--;
    }

    return true;
}

int main()
{
    string s = "ab#c", t = "ad#c";
    cout << backspaceCompare(s, t) << endl;
    cout << backspaceCompare2(s, t) << endl;
    return 0;
}