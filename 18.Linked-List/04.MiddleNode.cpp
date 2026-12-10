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
// Method 1
Node *middleNode(Node *head)
{
    int count = 0;
    Node *temp = head;
    while (temp)
    {
        count++;
        temp = temp->next;
    }
    count /= 2;
    temp = head;
    while (count--)
    {
        temp = temp->next;
    }
    return temp;
}

// Method 2 using fast and slow pointer
// Slow Pointer moves one step at a time
// Fast Pointer moves two steps at a time
Node *middleNode2(Node *head)
{
    Node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}
int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 5, 15, 20, 25};
    head = CreateLL(arr, 0, 5);
    // Node *temp = middleNode(head);
    Node *temp=middleNode2(head);
    cout << temp->data;
    return 0;
}