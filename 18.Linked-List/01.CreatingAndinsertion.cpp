// Linked List
#include <iostream>
using namespace std;
// Creating a Linked List Node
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

// Creating and Intializing LL at end using recursion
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

// // Creating and Intializing LL at begining using recursion
// Node *CreateLL(int arr[], int index, int size, Node *pre)
// {
//     if (index == size)
//     {
//         return pre;
//     }
//     Node *temp;
//     temp = new Node(arr[index]);
//     temp->next = pre;
//     return CreateLL(arr, index + 1, size, temp);
// }

int main()
{
    // Creating Object and initializing a single value by Static method
    // Node A1(40);

    // Creating Object and initializing a single value by dynamic method
    Node *head;
    head = NULL;
    // head = new Node(4);
    // cout << head->data << endl; // Printing the data of node
    // cout << head->next << endl; // Printing the address of the node

    int arr[] = {1, 5, 15, 20, 25};

    //              *** Insertion Element at begining ***
    // for (int i = 0; i < 5; i++)
    // {
    //     if (head == NULL) // If LL doesnt exist
    //     {
    //         head = new Node(arr[i]);
    //     }
    //     else // If it exist
    //     {
    //         Node *temp;
    //         temp = new Node(arr[i]);
    //         temp->next = head;
    //         head = temp;
    //     }
    // }

    //                   *** Traversing the LL ***
    // Node *temp = head;
    // while (temp)
    // {
    //     cout << temp->data << " ";
    //     temp = temp->next;
    // }

    //              *** Inserting element at the end ***
    // Node *tail;
    // tail = NULL;
    // for (int i = 0; i < 5; i++)
    // {
    //     if (head == NULL)
    //     {
    //         head = new Node(arr[i]);
    //         tail = head;
    //     }
    //     else
    //     {
    //         tail->next = new Node(arr[i]);
    //         tail = tail->next;
    //     }
    // }

    //              *** Recurion Method ***
    head = CreateLL(arr, 0, 5);

    //            *** Insert element in middle postion ***

    int pos = 3;    // Position
    int value = 30; // Value

    if (pos < 1)
    {
        cout << "Invalid position";
    }
    else if (pos == 1)
    {
        Node *temp = new Node(value);
        temp->next = head;
        head = temp;
    }
    else
    {
        Node *temp = head;

        for (int i = 1; i < pos - 1 && temp != nullptr; i++)
        {
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "Invalid position";
        }
        else
        {
            Node *temp2 = new Node(value);
            temp2->next = temp->next;
            temp->next = temp2;
        }
    }

    // Printing Element
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}
