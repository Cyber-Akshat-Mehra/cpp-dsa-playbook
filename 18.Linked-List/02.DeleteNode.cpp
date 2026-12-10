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

// Deleting element at any postion in LL using recursion
Node *deleteLL(Node *curr, int x)
{
    if (x == 1)
    {
        Node *temp = curr->next;
        delete curr;
        return temp;
    }
    curr->next = deleteLL(curr->next, x - 1);
    return curr;
}

// delete without head pointer
void deleteNode(Node *x)
{
    Node *temp = x->next;
    x->data = temp->data;
    x->next = temp->next;
    delete temp;
}
int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 5, 15, 20, 25};
    head = CreateLL(arr, 0, 5);
    //          *** Delete Node at the begining ***
    // if (head != NULL)
    // {
    //     Node *temp = head;
    //     head = head->next;
    //     delete temp;
    // }

    //          *** Delete Node at end ***
    // if (head != NULL)
    // {
    //     // If only single node is present
    //     if (head->next == NULL)
    //     {
    //         Node *temp = head;
    //         delete temp;
    //         head = NULL;
    //     }
    //     // If more than one node is present
    //     else
    //     {
    //         Node *curr = head;
    //         Node *prev = NULL;
    //         while (curr->next != NULL)
    //         {
    //             prev = curr;
    //             curr = curr->next;
    //         }
    //         prev->next = curr->next;
    //         delete curr;
    //     }
    // }

    //          *** Delete Node at any position ***
    // int x = 3;
    // if (x == 1)
    // {
    //     Node *temp = head;
    //     head = head->next;
    //     delete temp;
    // }
    // Node *curr = head;
    // Node *prev = NULL;
    // x--;
    // while (x--)
    // {
    //     prev = curr;
    //     curr = curr->next;
    // }
    // prev->next = curr->next;
    // delete curr;

    // deleteLL(head, 3);
    deleteNode(head);

    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}