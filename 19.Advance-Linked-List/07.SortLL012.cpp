/* Given the head of a linked list where nodes can contain values 0s, 1s, and 2s only.
Your task is to rearrange the list so that all 0s appear at the beginning, followed by all 1s, and all 2s are placed at the end. */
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

// Sorting 0 1 2 Function
Node *segregate(Node *head)
{
    Node *curr = head;
    int count0 = 0, count1 = 0, count2 = 0;
    while (curr)
    {
        if (curr->data == 0)
            count0++;
        else if (curr->data == 1)
            count1++;
        else
            count2++;

        curr = curr->next;
    }

    curr = head;
    while (count0--)
    {
        curr->data = 0;
        curr = curr->next;
    }
    while (count1--)
    {
        curr->data = 1;
        curr = curr->next;
    }
    while (count2--)
    {
        curr->data = 2;
        curr = curr->next;
    }

    return head;
}

Node *segregate2(Node *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node *head0 = NULL, *tail0 = NULL;
    Node *head1 = NULL, *tail1 = NULL;
    Node *head2 = NULL, *tail2 = NULL;

    Node *curr = head;

    while (curr)
    {
        Node *next = curr->next;
        curr->next = NULL;

        if (curr->data == 0)
        {
            if (head0 == NULL)
            {
                head0 = tail0 = curr;
            }
            else
            {
                tail0->next = curr;
                tail0 = curr;
            }
        }
        else if (curr->data == 1)
        {
            if (head1 == NULL)
            {
                head1 = tail1 = curr;
            }
            else
            {
                tail1->next = curr;
                tail1 = curr;
            }
        }
        else
        {
            if (head2 == NULL)
            {
                head2 = tail2 = curr;
            }
            else
            {
                tail2->next = curr;
                tail2 = curr;
            }
        }

        curr = next;
    }

    // Connect 0-list with 1-list or 2-list
    if (head0)
    {
        if (head1)
        {
            tail0->next = head1;

            if (head2)
                tail1->next = head2;
        }
        else if (head2)
        {
            tail0->next = head2;
        }

        return head0;
    }

    // No 0s
    if (head1)
    {
        if (head2)
            tail1->next = head2;

        return head1;
    }

    // Only 2s
    return head2;
}

int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 2, 1, 2, 0};
    head = CreateLL(arr, 0, 5);
    head = segregate2(head);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}