// Remove Duplicate element in sorted Linked List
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

// Removing duplicate elements using extra space (vector)
Node *removeDuplicates(Node *head)
{
    vector<int> ans;
    ans.push_back(head->data);
    Node *curr = head;

    while (curr)
    {
        if (ans[ans.size() - 1] != curr->data)
        {
            ans.push_back(curr->data);
        }
        curr = curr->next;
    }

    curr = head;
    int index = 0;
    Node *prev = NULL;
    while (index < ans.size())
    {
        curr->data = ans[index++];
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    return head;
}

// Method 2 without using extra space
Node *removeDuplicates2(Node *head)
{
    Node *curr = head->next, *prev = head;

    while (curr)
    {
        if (!head || !head->next)
        {
            return head;
        }

        if (curr->data == prev->data)
        {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        }
        else
        {
            prev = prev->next;
            curr = curr->next;
        }
    }
    return head;
}
int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 1, 2, 2, 3};
    head = CreateLL(arr, 0, 5);
    head = removeDuplicates2(head);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}