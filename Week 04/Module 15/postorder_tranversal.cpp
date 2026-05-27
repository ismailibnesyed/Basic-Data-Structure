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

void postorder(Node *root)
{
    if (root == NULL)
        return;
    postorder(root->left);    // left
    postorder(root->right);   // right
    cout << root->val << " "; // root
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Node *root = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *c = new Node(40);
    Node *d = new Node(50);
    Node *e = new Node(70);
    Node *f = new Node(60);

    root->left = a;
    root->right = b;
    a->left = c;
    b->left = d;
    a->right = e;
    b->right = f;

    postorder(root);

    return 0;
}