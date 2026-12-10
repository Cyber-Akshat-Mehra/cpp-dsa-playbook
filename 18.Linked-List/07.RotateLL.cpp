//Rotate Linked List Kth times 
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

// Roatate Function
Node *rotateRight(Node *head, int k)
{

    if (head == NULL || head->next == NULL)
    {
        return head;
    }
    int count = 0;
    Node *temp = head;
    while (temp)
    {
        count++;
        temp = temp->next;
    }
    k = k % count;
    if (k == 0)
        return head;
    count -= k;
    Node *curr = head, *prev = NULL;
    while (count--)
    {
        prev = curr;
        curr = curr->next;
    }

    prev->next = NULL;
    Node *tail = curr;
    while (tail->next != NULL)
    {
        tail = tail->next;
    }
    tail->next = head;
    head = curr;
    return head;
}
int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 5, 15, 20, 25};
    head = CreateLL(arr, 0, 5);
    head=rotateRight(head,2);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}