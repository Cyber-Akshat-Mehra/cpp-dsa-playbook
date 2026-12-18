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

// Reverse DLL
Node *reverse(Node *head)
{
    Node *curr = head;
    Node *temp = NULL;

    while (curr != NULL)
    {

        // Swap next and prev
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;

        // Move to the next node in the original list
        curr = curr->prev;
    }

    // temp points to the old head
    // The new head is temp->prev
    if (temp != NULL)
    {
        head = temp->prev;
    }

    return head;
}
int main()
{
    Node *head = NULL;
    int arr[] = {1, 2, 3, 4, 5};
    head = CreateDLL(arr, 0, 5, NULL);
    head=reverse(head);
    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
    return 0;
}