// Detect and remove the loop from linked list 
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

int lengthOfLoop(Node *head)
{
    Node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
            break;
    }

    if (fast == NULL || fast->next == NULL)
        return 0;

    int count = 1;
    slow = fast->next;
    while (slow != fast)
    {
        count++;
        slow = slow->next;
    }
    return count;
}

// Remove function 
void removeLoop(Node *head)
{
    Node *fast = head, *slow = head;
    // Detecting Loop
    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
            break;
    }

    if (fast == NULL || fast->next == NULL)
        return;

    // Slow and Fast pointer meet at starting of loop
    slow = head;
    while (slow != fast)
    {
        slow = slow->next;
        fast = fast->next;
    }

    // Moving Slow pointer at last
    while (slow->next != fast)
    {
        slow = slow->next;
    }
    slow->next = NULL;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    Node *head = CreateLL(arr, 0, 5);

    // Make it circular to test loop detection.
    Node *tail = head;
    while (tail->next != nullptr)
    {
        tail = tail->next;
    }
    tail->next = head;
    removeLoop(head);
    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}