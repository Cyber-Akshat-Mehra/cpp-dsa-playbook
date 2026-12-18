// Clone List with Next and Random
// Method 3 without uisng extra space

/* Given a special linked list with n nodes where each node has two pointers
a next pointer that points to the next node of the singly linked list,
and a random pointer that points to the random node of the linked list.

Construct a copy of this linked list. The copy should consist of the same number of new nodes, where each new node has the value corresponding to its original node.
Both the next and random pointer of the new nodes should point to new nodes in the copied list, such that it also represent the same list structure.
None of the pointers in the new list should point to nodes in the original list and original linked list should remain unchanged.
Return the head of the copied linked list.

Each node of the linked list is represented as a pair of [val, random_index] where:

val represents node.data.
random_index (1-based index) represents the index of the node that the random pointer of the current node points to, or NULL if it does not point to any node. */

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *random;

    Node(int x)
    {
        data = x;
        next = random = nullptr;
    }
};

Node *CreateLL(const vector<int> &arr, int index, int size)
{
    if (index == size)
        return nullptr;

    Node *temp = new Node(arr[index]);
    temp->next = CreateLL(arr, index + 1, size);
    return temp;
}

Node *cloneLinkedList(Node *head)
{
    Node *headCopy = new Node(0);
    Node *tailCopy = headCopy;
    Node *temp = head;

    while (temp)
    {
        tailCopy->next = new Node(temp->data);
        tailCopy = tailCopy->next;
        temp = temp->next;
    }

    tailCopy = headCopy;
    headCopy = headCopy->next;
    delete tailCopy;

    tailCopy = headCopy;
    temp = head;

    // Joining copy to original
    Node *curr1 = head, *curr2 = headCopy;
    Node *front1, *front2;

    while (curr1)
    {
        front1 = curr1->next;
        front2 = curr2->next;
        curr1->next = curr2;
        curr2->next = front1;
        curr1 = front1;
        curr2 = front2;
    }

    // Assigning the random pointer
    curr1 = head;
    while (curr1)
    {
        curr2 = curr1->next;
        if (curr1->random)
        {
            curr2->random = curr1->random->next;
        }
        curr1 = curr2->next;
    }

    // break the connection
    curr1 = head;
    while (curr1->next)
    {
        front1 = curr1->next;
        curr1->next = front1->next;
        curr1 = front1;
    }
    return headCopy;
}

Node *getNodeAtIndex(Node *head, int index)
{
    Node *temp = head;
    int count = 0;

    while (temp && count < index)
    {
        temp = temp->next;
        count++;
    }

    return temp;
}

void assignRandomPointers(Node *head, const vector<int> &randomIndex)
{
    Node *temp = head;
    int i = 0;

    while (temp && i < (int)randomIndex.size())
    {
        if (randomIndex[i] == 0)
            temp->random = nullptr;
        else
            temp->random = getNodeAtIndex(head, randomIndex[i] - 1);

        temp = temp->next;
        i++;
    }
}

void printList(Node *head)
{
    Node *temp = head;

    while (temp)
    {
        cout << temp->data;
        if (temp->random)
            cout << " [random -> " << temp->random->data << "]";
        else
            cout << " [random -> NULL]";

        temp = temp->next;
        if (temp)
            cout << " -> ";
    }
    cout << endl;
}

int main()
{
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter node values: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    vector<int> randomIndex(n, 0);
    cout << "Enter random pointer index for each node (0 means NULL): ";
    for (int i = 0; i < n; i++)
        cin >> randomIndex[i];

    Node *head = CreateLL(arr, 0, n);
    assignRandomPointers(head, randomIndex);

    cout << "Original list:\n";
    printList(head);

    Node *cloneHead = cloneLinkedList(head);
    cout << "Cloned list:\n";
    printList(cloneHead);

    return 0;
}