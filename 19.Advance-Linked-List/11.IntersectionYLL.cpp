// Intersection in Y Shaped Lists
/*Given the heads of two non-empty singly linked lists, head1 and head2, return the node where the two linked lists intersect.
If the two lists do not intersect, return null.

Note: The custom input contains a non-empty singly linked list common. Initially, head1 and head2 do not share any node.
The last node of each list is then connected to the head of common, creating an intersection at the first node of common.
If common is empty, the two lists do not intersect at all.*/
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

Node *intersectPoint(Node *head1, Node *head2)
{
    Node *curr1 = head1, *curr2 = head2;
    int count1 = 0, count2 = 0;

    while (curr1)
    {
        count1++;
        curr1 = curr1->next;
    }

    while (curr2)
    {
        count2++;
        curr2 = curr2->next;
    }

    curr1 = head1;
    curr2 = head2;

    while (count1 > count2)
    {
        count1--;
        curr1 = curr1->next;
    }

    while (count2 > count1)
    {
        count2--;
        curr2 = curr2->next;
    }

    while (curr1 != curr2)
    {
        curr1 = curr1->next;
        curr2 = curr2->next;
    }

    return curr1;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    Node *head = CreateLL(arr, 0, 5);
    Node *head2 = CreateLL(arr, 0, 5);
    Node *temp = intersectPoint(head, head2);
    cout << temp;
    return 0;
}