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

Node *input_tree()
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
        // 1. ber kore ana
        Node *pa = q.front();
        q.pop();

        // 2. node nea kaj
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

        pa->left = myl;
        pa->right = myr;

        // 3. Children nea kaj
        if (pa->left)
            q.push(pa->left);
        if (pa->right)
            q.push(pa->right);
    }
    return root;
}

bool search(Node *root, int x)
{
    if (root == NULL)
        return false;
    if (root->val == x)
        return true;
    if (root->val > x)
        return search(root->left, x);
    else
        return search(root->right, x);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Node *root = input_tree();
    int x;
    cin >> x;

    if (search(root, x))
        cout << "Found\n";
    else
        cout << "Not Found\n";
    return 0;
}