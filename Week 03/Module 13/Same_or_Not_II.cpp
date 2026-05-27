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

// Stack implementation
class Stack
{
public:
    Node *head = NULL;
    Node *tail = NULL;
    int sz = 0;

    void push(int val)
    {
        sz++;
        Node *newnode = new Node(val);
        if (!head)
        {
            head = tail = newnode;
            return;
        }
        tail->next = newnode;
        newnode->prev = tail;
        tail = newnode;
    }
    void pop()
    {
        if (!tail)
            return;
        sz--;
        Node *del = tail;
        tail = tail->prev;
        if (tail)
            tail->next = NULL;
        else
            head = NULL;
        delete del;
    }
    int top()
    {
        return tail->val;
    }
    bool empty()
    {
        return head == NULL;
    }
};

// Queue implementation
class Queue
{
public:
    Node *head = NULL;
    Node *tail = NULL;
    int sz = 0;

    void push(int val)
    {
        sz++;
        Node *newnode = new Node(val);
        if (!head)
        {
            head = tail = newnode;
            return;
        }
        tail->next = newnode;
        newnode->prev = tail;
        tail = newnode;
    }
    void pop()
    {
        if (!head)
            return;
        sz--;
        Node *del = head;
        head = head->next;
        if (head)
            head->prev = NULL;
        else
            tail = NULL;
        delete del;
    }
    int front()
    {
        return head->val;
    }
    bool empty()
    {
        return head == NULL;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    bool same = true;
    int n, m;
    cin >> n >> m;

    if (n != m)
        same = false;
    else
    {
        Stack s;
        Queue q;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            s.push(x);
        }
        for (int i = 0; i < m; i++)
        {
            int x;
            cin >> x;
            q.push(x);
        }

        while (!s.empty() && !q.empty())
        {
            if (s.top() != q.front())
            {
                same = false;
                break;
            }
            s.pop();
            q.pop();
        }
    }

    // if (!s.empty() || !q.empty()) same = false;

    if (same == false)
        cout << "NO\n";
    else
        cout << "YES\n";

    return 0;
}
