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

Node *reverseList(Node *head)
{
    Node *prev = NULL;
    Node *curr = head;

    while (curr)
    {
        Node *fut = curr->next;

        curr->next = prev;
        prev = curr;
        curr = fut;
    }

    return prev;
}

bool isPalindrome(Node *head)
{

    // 0 or 1 node
    if (head == NULL || head->next == NULL)
        return true;

    // Find middle
    Node *slow = head;
    Node *fast = head;

    while (fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Reverse second half
    Node *head2 = reverseList(slow->next);

    // Compare
    Node *first = head;
    Node *second = head2;

    while (second != NULL)
    {

        if (first->data != second->data)
            return false;

        first = first->next;
        second = second->next;
    }

    return true;
}

int main()
{
    Node *head;
    head = NULL;
    int arr[] = {1, 2, 3, 2, 1};
    head = CreateLL(arr, 0, 5);
    cout << isPalindrome(head);
    return 0;
}
