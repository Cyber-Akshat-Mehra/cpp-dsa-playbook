// Merge K Sorted Linked Lists
// 2nd Method
/* Given an array arr[] of n sorted linked lists of different sizes.
Your task is to merge all these lists into a single sorted linked list and return the head of the merged list. */

#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value) : data(value), next(NULL) {}
};

Node *merge(Node *head1, Node *head2)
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

    // If head1 and head2 still exist
    if (head1)
        tail->next = head1;
    else
        tail->next = head2;

    return head->next;
}

void mergesort(vector<Node *> &arr, int start, int end)
{
    if (start >= end)
        return;

    int mid = start + (end - start) / 2;

    mergesort(arr, start, mid);
    mergesort(arr, mid + 1, end);

    arr[start] = merge(arr[start], arr[mid + 1]);
}

Node *mergeKLists(vector<Node *> &arr)
{
    int k = arr.size();

    if (k == 0)
        return nullptr;

    mergesort(arr, 0, k - 1);
    return arr[0];
}

void printList(Node *head)
{
    while (head)
    {
        cout << head->data;
        if (head->next)
            cout << " -> ";
        head = head->next;
    }
    cout << '\n';
}

int main()
{
    Node *list1 = new Node(1);
    list1->next = new Node(4);
    list1->next->next = new Node(7);

    Node *list2 = new Node(2);
    list2->next = new Node(5);
    list2->next->next = new Node(8);

    Node *list3 = new Node(3);
    list3->next = new Node(6);
    list3->next->next = new Node(9);

    vector<Node *> lists = {list1, list2, list3};
    Node *merged = mergeKLists(lists);
    cout << "Merged list: ";
    printList(merged);

    while (merged)
    {
        Node *next = merged->next;
        delete merged;
        merged = next;
    }

    return 0;
}