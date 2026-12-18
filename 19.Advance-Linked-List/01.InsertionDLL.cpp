// Insertion In Doubly Linked List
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
int main()
{
    Node *head = NULL, *tail = NULL;
    int arr[] = {1, 2, 3, 4, 5};

    //          *** Inserting at the End of DLL ***
    // for (int i = 0; i < 5; i++)
    // {
    //     if (head == NULL)
    //     {
    //         head = new Node(arr[i]);
    //         tail = head;
    //     }
    //     else
    //     {
    //         Node *temp = new Node(arr[i]);
    //         tail->next = temp;
    //         temp->prev = tail;
    //         tail = temp;
    //     }
    // }

    //          *** Inserting at start in DLL ***
    // if (head == NULL)
    // {
    //     head = new Node(5);
    // }
    // else
    // {
    //     Node *temp = new Node(5);
    //     temp->next = head;
    //     head->prev = temp;
    //     head = temp;
    // }

    //          *** Recursive call ***
    head = CreateDLL(arr, 0, 5, NULL);

    //          *** Inserting at given Position ***
    int pos = 2;
    if (pos == 0) // Inserting at start
    {
        if (head == NULL)
        {
            head = new Node(5);
        }
        else
        {
            Node *temp = new Node(5);
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
    }
    else
    {
        Node *curr = head;
        while (--pos)
        {
            curr = curr->next;
        }
        if (curr->next == NULL) // Insert at end
        {
            Node *temp = new Node(5);
            temp->prev = curr;
            curr->next = temp;
        }
        else // Inserting at middle 
        {
            Node *temp = new Node(5);
            temp->next = curr->next;
            temp->prev = curr;
            curr->next = temp;
            temp->next->prev = temp;
        }
    }

    //          *** Traversing DLL ***
    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }

    return 0;
}
