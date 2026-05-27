/*
|------------------------|
|                        |
|     Md                 |
|       Ismail           |
|         Hossain        |
|                        |
|------------------------|

*/
// Problems: Print all nodes at a given level in Binary Tree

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
        // 1. ber kore ana
        Node *p = q.front();
        q.pop();

        // 2. Node nea kaj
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

        // 3. children nea kaj
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}

// Print nodes at given level
void printLevel(Node *root, int level)
{
    if (!root)
    {
        cout << "Invalid" << endl;
        return;
    }

    queue<pair<Node *, int>> q;
    q.push({root, 0});
    vector<int> ans;

    while (!q.empty())
    {
        pair<Node *, int> temp = q.front();
        Node *node = temp.first;
        int lvl = temp.second;

        q.pop();

        if (lvl == level)
        {
            ans.push_back(node->val);
        }

        if (node->left)
            q.push({node->left, lvl + 1});
        if (node->right)
            q.push({node->right, lvl + 1});
    }

    if (ans.empty())
    {
        cout << "Invalid" << endl;
    }
    else
    {
        for (int v : ans)
        {
            cout << v << " ";
        }
        cout << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Node *root = input_tree();
    int level;
    cin >> level;

    printLevel(root, level);

    return 0;
}
