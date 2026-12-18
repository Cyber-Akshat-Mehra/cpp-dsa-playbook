// Linked List Group Reverse

/* Given a Singly linked list, reverse every k node in the linked list and return the head of the modified list.
If the node count is not a multiple of k then the left-out nodes at the end,
should be considered as a group and must be reversed. */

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
        next = nullptr;
    }
};

// Creating a singly linked list
Node *CreateLL(int arr[], int index, int size)
{
    if (index == size)
    {
        return nullptr;
    }

    Node *temp = new Node(arr[index]);
    temp->next = CreateLL(arr, index + 1, size);
    return temp;
}

// Reverse Group Function 
Node *reverseKGroup(Node *head, int k)
{
    Node *first = new Node(0);
    first->next = head;
    head = first;
    int x;
    Node *second, *prev, *curr, *front;

    while (first->next)
    {
        x = k;
        second = first->next;
        prev = first;
        curr = first->next;

        while (x && curr)
        {
            front = curr->next;
            curr->next = prev;
            prev = curr;
            curr = front;
            x--;
        }
        first->next = prev;
        second->next = curr;
        first = second;
    }

    // Deleting Dummy node
    first = head;
    head = head->next;
    delete first;
    return head;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    Node *head = CreateLL(arr, 0, 5);
    head=reverseKGroup(head,2);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}