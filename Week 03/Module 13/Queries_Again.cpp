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
    Node *prev;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

class DoublyLinkedList
{
public:
    Node *head = NULL;
    Node *tail = NULL;
    int sz = 0;

    void insertAtIndex(int idx, int val)
    {
        if (idx < 0 || idx > sz)
        {
            cout << "Invalid\n";
            return;
        }
        Node *newNode = new Node(val);
        if (idx == 0)
        {
            // insert at head
            if (!head)
            {
                head = tail = newNode;
            }
            else
            {
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
        }
        else if (idx == sz)
        {
            // insert at tail
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        else
        {
            // insert in middle
            Node *tmp = head;
            for (int i = 0; i < idx - 1; i++)
            {
                tmp = tmp->next;
            }
            Node *tmp2 = tmp->next;
            tmp->next = newNode;
            newNode->prev = tmp;
            newNode->next = tmp2;
            tmp2->prev = newNode;
        }
        sz++;
        printBoth();
    }

    void printBoth()
    {
        // Left to Right
        cout << "L -> ";
        Node *tmp = head;
        while (tmp)
        {
            cout << tmp->val << " ";
            tmp = tmp->next;
        }
        cout << endl;

        // Right to Left
        cout << "R -> ";
        tmp = tail;
        while (tmp)
        {
            cout << tmp->val << " ";
            tmp = tmp->prev;
        }
        cout << endl;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;
    DoublyLinkedList dll;

    while (Q--)
    {
        int X, V;
        cin >> X >> V;
        dll.insertAtIndex(X, V);
    }

    return 0;
}
