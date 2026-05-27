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
    Node *right;
    Node *left;
    Node(int val)
    {
        this->val = val;
        this->right = NULL;
        this->left = NULL;
    }
};

void printLevelOrder(Node *root)
{
    if (root == NULL)
    {
        cout << "No Tree" << endl;
        return;
    }
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        // 1.bar kore ana
        Node *p = q.front();
        q.pop();

        // 2. oi node nea kaj
        cout << p->val << " ";

        // 3. children push kora
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
}

Node *input_binary_tree()
{
    int val;
    cin >> val;
    Node *root;
    if (val == -1)
    {
        root = NULL;
        return root;
    }
    else
        root = new Node(val);
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        // 1. bahir kora
        Node *p = q.front();
        q.pop();

        // 2. node nea kaj kora
        int l, r;
        cin >> l >> r;
        Node *myl, *myr;
        if (l == -1)
            myl = NULL;
        else
            myl = new Node(l);
        if (r == -1)
            myr = NULL;
        else
            myr = new Node(r);
        p->left = myl;
        p->right = myr;

        // 3. children nea kaj
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}

void insert(Node *&root, int x)
{
    if (root == NULL)
        root = new Node(x);
    if (root->val > x)
    {
        if (root->left == NULL)
            root->left = new Node(x);
        else
            insert(root->left, x);
    }
    else
    {
        if (root->right == NULL)
            root->right = new Node(x);
        else
            insert(root->right, x);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Node *root = input_binary_tree();

    int val;
    cin >> val;

    insert(root, val);
    printLevelOrder(root);

    return 0;
}