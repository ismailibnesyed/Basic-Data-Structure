/*
|------------------------|
|     Md                 |
|       Ismail           |
|         Hossain        |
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
    tail = tail->next;
}

void printNode(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

void remove_duplicate(Node *&head)
{
    Node *tmp1 = head;
    while (tmp1 != NULL)
    {
        Node *tmp2 = tmp1;
        while (tmp2->next != NULL)
        {
            if (tmp1->val == tmp2->next->val)
            {
                Node *newnode = tmp2->next;
                tmp2->next = tmp2->next->next;
                delete newnode;
            }
            else
            {
                tmp2 = tmp2->next;
            }
        }
        tmp1 = tmp1->next;
    }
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
            break;
        insert_at_tail(head, tail, x);
    }
    remove_duplicate(head);
    printNode(head);
    return 0;
}