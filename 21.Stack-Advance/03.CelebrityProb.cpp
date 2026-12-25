// Celebrity Problem
/* Consider a party being organized by some people. A celebrity is a person who is known to all but does not know anyone at the party. 

A square matrix mat[][] is used to represent people at the party such that 
if an element of row i and column j is set to 1 it means ith person knows jth person.
You need to return index of the celebrity in the party.
If the celebrity does not exist, return -1.
Note: Follow 0-based indexing.

Examples:

Input: mat[][] = [[1, 1, 0], [0, 1, 0], [0, 1, 1]]
Output: 1
Explanation: 0th and 2nd person both know 1st person and 1st person does not know anyone. Therefore, 1 is the celebrity person. */

#include <iostream>
#include <vector>
#include <stack>
using namespace std;
int celebrity(vector<vector<int>> &mat)
{
    stack<int> st;
    int n = mat.size();
    for (int i = n - 1; i >= 0; i--)
    {
        st.push(i);
    }

    int first, second;
    while (st.size() > 1)
    {
        first = st.top();
        st.pop();
        second = st.top();
        st.pop();

        if (mat[first][second] && !mat[second][first])
        {
            st.push(second);
        }
        else if (!mat[first][second] && mat[second][first])
        {
            st.push(first);
        }
    }

    if (st.empty())
        return -1;

    int num = st.top();
    st.pop();
    int row = 0, col = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == num)
            continue;
        row += mat[num][i];
        col += mat[i][num];
    }

    return row == 0 && col == n - 1 ? num : -1;
}

int main()
{
    vector<vector<int>> mat = {{1, 1, 0},
                               {0, 1, 0},
                               {0, 1, 1}};

    cout << celebrity(mat);
    return 0;
}