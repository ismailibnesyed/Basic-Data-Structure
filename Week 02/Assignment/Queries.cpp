/*
|------------------------|
|                        |
|     Md                 |
|       Ismail           |
|         Hossain        |
|                        |
|------------------------|

*/
// Problems:

#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    long long int val;
    Node *next;
    Node(long long int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void insert_at_head(Node *&head, Node *&tail, long long int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}
void insert_at_tail(Node *&head, Node *&tail, long long int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
    }
    else
    {
        tail->next = newnode;
        tail = newnode;
    }
}
int size_of_linked_list(Node *&head)
{
    int size = 0;
    Node *tmp = head;
    while (tmp != NULL)
    {
        size++;
        tmp = tmp->next;
    }
    return size;
}
void deleteIndex(Node *&head, Node *&tail, int idx)
{
    int size = size_of_linked_list(head);
    if (idx < 0 || idx >= size)
        return;
    if (idx == 0)
    {
        Node *tmp = head;
        head = head->next;
        delete tmp;
        if (head == NULL)
            tail = NULL;
        return;
    }
    Node *tmp2 = head;
    for (int i = 0; i < idx - 1; i++)
    {
        tmp2 = tmp2->next;
    }
    Node *tmp3 = tmp2->next;
    tmp2->next = tmp2->next->next;
    if (tmp2->next == NULL)
    {
        tail = tmp2;
    }
    delete tmp3;
}
void printLinkedList(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val;
        if (tmp->next)
            cout << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
int main()
{
    int t;
    cin >> t;
    Node *head = NULL;
    Node *tail = NULL;
    for (int i = 0; i < t; i++)
    {
        int a;
        long long int b;
        cin >> a >> b;
        if (a == 0)
        {
            insert_at_head(head, tail, b);
        }
        else if (a == 1)
        {
            insert_at_tail(head, tail, b);
        }
        else if (a == 2)
        {
            deleteIndex(head, tail, b);
        }
        printLinkedList(head);
    }
    return 0;
}