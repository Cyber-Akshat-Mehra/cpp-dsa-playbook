// Check the pallindrome method 2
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
bool isPalindrome(Node *head)
{
    if (head->next == NULL)
        return 1;

    int count = 0;
    Node *temp = head;
    while (temp)
    {
        count++;
        temp = temp->next;
    }
    count /= 2;
    Node *curr = head, *prev = NULL;
    while (count--)
    {
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    // Reverse The second half of LL
    Node *front;
    prev = NULL;
    while (curr)
    {
        front = curr->next;
        curr->next = prev;
        prev = curr;
        curr = front;
    }

    Node *head1 = head, *head2 = prev;
    // Check Pallindrome
    while (head1)
    {
        if (head1->data != head2->data)
            return 0;
        head1 = head1->next;
        head2 = head2->next;
    }
    return 1;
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
