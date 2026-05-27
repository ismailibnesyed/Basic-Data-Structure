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
    {
        root = new Node(val);
    }
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        // 1.ber kore ana
        Node *p = q.front();
        q.pop();

        // 2.Node nea kaj
        int l, r;
        cin >> l >> r;
        Node *myLeft, *myRight;
        if (l == -1)
            myLeft = NULL;
        else
            myLeft = new Node(l);
        if (r == -1)
            myRight = NULL;
        else
            myRight = new Node(r);

        p->left = myLeft;
        p->right = myRight;

        // 3.children nea kaj
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}

void leafs(Node *root, vector<int> &leaves)
{
    if (!root)
        return;
    if (!root->left && !root->right)
    {
        leaves.push_back(root->val);
        return;
    }
    leafs(root->left, leaves);
    leafs(root->right, leaves);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> l;
    Node *root = input_tree();

    leafs(root, l);

    sort(l.begin(), l.end());
    for (int i = l.size() - 1; i >= 0; i--)
    {
        cout << l[i] << " ";
    }
    cout << endl;
    return 0;
}