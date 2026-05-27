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
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = head;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
void printLinkedList(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
void difference_of_lower_higher(Node *&head, Node *&tail)
{
    if (head == tail)
    {
        cout << 0 << endl;
        return;
    }
    int lower = head->val;
    int higher = tail->val;
    Node *tmp = head;
    while (tmp->next != NULL)
    {
        if (lower > tmp->val)
        {
            lower = tmp->val;
        }
        if (higher < tmp->val)
        {
            higher = tmp->val;
        }
        tmp = tmp->next;
    }
    cout << higher - lower << endl;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int x;
    while (true)
    {
        cin >> x;
        if (x == -1)
        {
            break;
        }
        else
        {
            insert_at_tail(head, tail, x);
        }
    }
    // printLinkedList(head);
    difference_of_lower_higher(head, tail);
    return 0;
}