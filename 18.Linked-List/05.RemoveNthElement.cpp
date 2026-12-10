// Removing Nth element from the Linked List
#include <iostream>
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

// Remove Nth Element
Node *removeNthFromEnd(Node *head, int n)
{
    int count = 0;
    Node *temp = head;
    while (temp)
    {
        count++;
        temp = temp->next;
    }
    count -= n;
    if (count == 0)
    {
        temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node *curr = head, *prev = NULL;
    while (count--)
    {
        prev = curr;
        curr = curr->next;
    }
    prev->next = curr->next;
    delete curr;
    return head;
}

int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 5, 15, 20, 25};
    head = CreateLL(arr, 0, 5);
    head = removeNthFromEnd(head,3);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}