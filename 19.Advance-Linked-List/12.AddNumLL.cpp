// Add Number Linked Lists
/* You are given the head of two singly linked lists head1 and head2 representing two non-negative integers.
You need to return the head of the linked list representing the sum of these two numbers.

Note: There can be leading zeros in the input lists, but there should not be any leading zeros in the output list. */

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

// Reverse LL Function
Node *Reverse(Node *curr, Node *prev)
{
    if (curr == NULL)
        return prev;

    Node *front = curr->next;
    curr->next = prev;
    return Reverse(front, curr);
}

// Adding Function
Node *addTwoLists(Node *head1, Node *head2)
{
    head1 = Reverse(head1, NULL);
    head2 = Reverse(head2, NULL);
    Node *curr1 = head1, *curr2 = head2;
    Node *head = new Node(0);
    Node *tail = head;

    int sum, carry = 0;
    while (curr1 && curr2)
    {
        sum = curr1->data + curr2->data + carry;
        tail->next = new Node(sum % 10);
        curr1 = curr1->next;
        curr2 = curr2->next;
        tail = tail->next;
        carry = sum / 10;
    }

    while (curr1)
    {
        sum = curr1->data + carry;
        tail->next = new Node(sum % 10);
        curr1 = curr1->next;
        tail = tail->next;
        carry = sum / 10;
    }

    while (curr2)
    {
        sum = curr2->data + carry;
        tail->next = new Node(sum % 10);
        curr2 = curr2->next;
        tail = tail->next;
        carry = sum / 10;
    }

    while (carry)
    {
        tail->next = new Node(carry % 10);
        tail = tail->next;
        carry /= 10;
    }

    Node *result = Reverse(head->next, NULL);
    // Remove leading zeros
    while (result && result->data == 0 && result->next)
    {
        result = result->next;
    }
    return result;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    Node *head = CreateLL(arr, 0, 5);
    Node *head2 = CreateLL(arr, 0, 5);
    Node *temp = addTwoLists(head, head2);
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}