/* Given the head of a doubly-linked list, a position p, and an integer x.
Insert a new node with value x at the position just after pth node (0-based indexing) in the doubly linked list
and return the head of the modified list. */

// Given the head of a doubly linked list, reverse the list and return the head of the reversed doubly linked list.
#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int value)
    {
        data = value;
        next = prev = NULL;
    }
};

//          *** Creating DLL through recurssion ***
Node *CreateDLL(int arr[], int index, int size, Node *back)
{
    if (index == size)
    {
        return NULL;
    }
    Node *temp = new Node(arr[index]);
    temp->prev = back;
    temp->next = CreateDLL(arr, index + 1, size, temp);
    return temp;
}

Node *insertAtPos(Node *head, int p, int x)
{
    Node *curr = head;

    while (p--)
    {
        curr = curr->next;
    }

    Node *temp = new Node(x);

    temp->next = curr->next;
    temp->prev = curr;

    if (curr->next != NULL)
    {
        curr->next->prev = temp;
    }

    curr->next = temp;

    return head;
}
int main()
{
    Node *head = NULL;
    int arr[] = {1, 2, 3, 4, 5};
    head = CreateDLL(arr, 0, 5, NULL);
    head=insertAtPos(head,2,5);
    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
    return 0;
}