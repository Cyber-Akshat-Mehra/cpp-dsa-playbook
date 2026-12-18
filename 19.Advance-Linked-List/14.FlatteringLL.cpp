// Flattening a Linked List

/* In a linked list, every node has two pointers: next and bottom.
The heads of n linked lists are connected using the next pointer,
while the bottom pointer points to the next node in the current linked list.

Each linked list is sorted in non-decreasing order of data,
and the head nodes are also sorted in non-decreasing order.

Given the head of the first linked list,
 flatten the linked lists into a single sorted linked list such that every node is connected using only the bottom pointers. */

#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *bottom;

    explicit Node(int value) : data(value), next(NULL), bottom(NULL) {}
};

Node *merge(Node *head1, Node *head2)
{
    Node dummy(0);
    Node *tail = &dummy;

    while (head1 && head2)
    {
        if (head1->data <= head2->data)
        {
            tail->bottom = head1;
            head1 = head1->bottom;
        }
        else
        {
            tail->bottom = head2;
            head2 = head2->bottom;
        }
        tail = tail->bottom;
    }

    tail->bottom = head1 ? head1 : head2;

    return dummy.bottom;
}

Node *flatten(Node *root)
{
    if (!root)
        return NULL;

    Node *head1, *head2, *head3;
    while (root && root->next)
    {
        head1 = root;
        head2 = root->next;
        head3 = root->next->next;

        head1->next = NULL;
        head2->next = NULL;

        root = merge(head1, head2);
        root->next = head3;
    }

    return root;
}

void printList(Node *head)
{
    while (head)
    {
        cout << head->data;
        if (head->bottom)
            cout << " -> ";
        head = head->bottom;
    }
    cout << '\n';
}

int main()
{
    Node *head = new Node(5);
    head->bottom = new Node(7);
    head->bottom->bottom = new Node(8);
    head->bottom->bottom->bottom = new Node(30);

    head->next = new Node(10);
    head->next->bottom = new Node(20);

    head->next->next = new Node(19);
    head->next->next->bottom = new Node(22);
    head->next->next->bottom->bottom = new Node(50);

    head->next->next->next = new Node(28);
    head->next->next->next->bottom = new Node(35);
    head->next->next->next->bottom->bottom = new Node(40);
    head->next->next->next->bottom->bottom->bottom = new Node(45);

    head = flatten(head);
    cout << "Flattened linked list: ";
    printList(head);

    while (head)
    {
        Node *next = head->bottom;
        delete head;
        head = next;
    }

    return 0;
}