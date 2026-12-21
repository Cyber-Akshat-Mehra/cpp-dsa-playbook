// Stack Implementation Using STL liabrary
// It is Implemented Using Dequeue 
#include <iostream>
#include <stack>
using namespace std;
int main()
{
    stack<int> s;
    s.push(6);
    s.push(5);
    s.push(4);
    s.pop();
    cout << s.top() <<endl ;
    cout << s.empty()<<endl;
    return 0;
}