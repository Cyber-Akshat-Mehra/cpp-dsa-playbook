// Merge Two Sorted Linked List
#include <iostream>
#include <vector>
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

// Merge Function
Node *sortedMerge(Node *head1, Node *head2)
{

    Node *head = new Node(0);
    Node *tail = head;
    while (head1 && head2)
    {
        if (head1->data <= head2->data)
        {
            tail->next = head1;
            head1 = head1->next;
            tail = tail->next;
            tail->next = NULL;
        }
        else
        {
            tail->next = head2;
            head2 = head2->next;
            tail = tail->next;
            tail->next = NULL;
        }
    }
    if (head1)
        tail->next = head1;
    else
        tail->next = head2;

    tail = head;
    head = head->next;
    delete tail;
    return head;
}
int main()
{
    Node *head1, *head2, *head;
    head1 = NULL, head2 = NULL, head = NULL;
    int arr[] = {1, 1, 2, 2, 3};
    int arr2[] = {1, 2, 3, 3, 4};
    head1 = CreateLL(arr, 0, 5);
    head2 = CreateLL(arr2, 0, 5);
    head = sortedMerge(head1, head2);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}