// Detect the loop
#include <iostream>
#include <unordered_map>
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

// Method 1
bool detectLoop(Node *head)
{
    Node *curr = head;
    unordered_map<Node *, bool> visited;
    while (curr)
    {
        if (visited[curr] == 1)
            return 1;
        visited[curr] = 1;
        curr = curr->next;
    }
    return 0;
}

// Method 2
bool detectLoop2(Node *head)
{
    Node *slow = head;
    Node *fast = head;

    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
        {
            return true;
        }
    }

    return false;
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

    cout << detectLoop(head) << endl;
    cout << detectLoop2(head) << endl;
    return 0;
}