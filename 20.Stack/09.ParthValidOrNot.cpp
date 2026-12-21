// Parenthesis is Valid or Not
#include <iostream>
#include <stack>
using namespace std;

// Using Stack Method 1
bool check(string str)
{
    stack<char> s;
    for (int i = 0; i < str.size(); i++)
    {
        if (str[i] == '(')
        {
            s.push(str[i]);
        }
        else
        {
            if (s.empty())
            {
                return 0;
            }
            else
            {
                s.pop();
            }
        }
    }
    return s.empty();
}

// Method 2 Optimized Approach
bool check2(string str)
{
    int left = 0;
    for (int i = 0; i < str.size(); i++)
    {
        if (str[i] == '(')
        {
            left++;
        }
        else
        {
            if (left == 0)
            {
                return 0;
            }
            else
            {
                left--;
            }
        }
    }
    return left == 0;
}

int main()
{
    string str = "((()))";
    cout << check(str) << endl;
    cout << check(str);
    return 0;
}