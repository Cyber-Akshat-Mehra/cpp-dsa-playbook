// Merge K Sorted Linked Lists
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
    Node dummy(0);
    Node *tail = &dummy;

    while (head1 && head2)
    {
        if (head1->data <= head2->data)
        {
            tail->next = head1;
            head1 = head1->next;
        }
        else
        {
            tail->next = head2;
            head2 = head2->next;
        }
        tail = tail->next;
    }

    tail->next = head1 ? head1 : head2;

    return dummy.next;
}

Node *mergeKLists(vector<Node *> &arr)
{
    if (arr.empty())
        return NULL;

    size_t k = arr.size();
    Node *head = arr[0];
    for (size_t i = 1; i < k; i++)
    {
        head = merge(head, arr[i]);
    }
    return head;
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