#include <iostream>
#include <vector>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};
// Creating LL and adding element at end
Node *CreateLL(int arr[], int index, int size)
{
    if (index == size)
    {
        return NULL;
    }
    Node *temp;
    temp = new Node(arr[index]);
    temp->next = CreateLL(arr, index + 1, size);
    return temp;
}

// Reversing LL with the help of vector
Node *reverseList(Node *head)
{
    vector<int> ans;
    Node *temp = head;
    while (temp != NULL)
    {
        ans.push_back(temp->data);
        temp = temp->next;
    }

    int i = ans.size() - 1;
    temp = head;
    while (temp)
    {
        temp->data = ans[i];
        i--;
        temp = temp->next;
    }
    return head;
}

// Method 2 of reversing LL without using vector
Node *reverseList2(Node *head)
{
    Node *curr = head, *prev = NULL, *fut = NULL;
    while (curr)
    {
        fut = curr->next;
        curr->next = prev;
        prev = curr;
        curr = fut;
    };
    head = prev;
    return head;
}

// Method 3 of reversing LL through recursion
Node *reverseLL3(Node *curr, Node *prev)
{
    if (curr == NULL)
    {
        return prev;
    }
    Node *fut = curr->next;
    curr->next = prev;
    return reverseLL3(fut, curr);
}
int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 5, 15, 20, 25};
    head = CreateLL(arr, 0, 5);
    // reverseList(head);
    // head = reverseList2(head);
    head = reverseLL3(head, NULL);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}