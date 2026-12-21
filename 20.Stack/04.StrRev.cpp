// Reverse String
// Write a function that reverses a string. The input string is given as an array of characters s.

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// Method 1 = Using Stack
void reverseString(vector<char> &s)
{
    stack<char> st;
    for (int i = 0; i < s.size(); i++)
    {
        st.push(s[i]);
    }

    int i = 0;
    while (!st.empty())
    {
        s[i] = st.top();
        st.pop();
        i++;
    }
}

// Method 2 = Without using extra stack
void reverseString2(vector<char> &s)
{
    int left = 0;
    int right = s.size() - 1;

    while (left < right)
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}
int main()
{
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};
    reverseString2(s);
    for (int i = 0; i < s.size(); i++)
    {
        cout << s[i] << " ";
    }
    return 0;
}