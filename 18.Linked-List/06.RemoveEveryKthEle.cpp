// Given a singly linked list head ,  your task is to remove every kth node from the linked list.
// Note: If head is equal to null the driver code will print -1.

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

// Remove Every Kth Element
Node *deleteK(Node *head, int K)
{

    if (K == 1)
    {
        return NULL;
    }
    Node *curr = head, *prev = NULL;
    int count = 1;
    while (curr)
    {
        if (K == count)
        {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
            count = 1;
        }
        else
        {
            prev = curr;
            curr = curr->next;
            count++;
        }
    }
    return head;
}
int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 5, 15, 20, 25};
    head = CreateLL(arr, 0, 5);
    head = deleteK(head, 2);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}