#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* treeInput() {
    int x;
    cin >> x;
    Node* root;
    if (x == -1) {
        root = NULL;
    } else {
        root = new Node(x);
    }

    queue<Node*> nodeQ;
    if (root) nodeQ.push(root);

    while (!nodeQ.empty()) {
        Node* fnode = nodeQ.front();
        nodeQ.pop();

        int l, r;
        cin >> l >> r;

        if (l != -1) fnode->left = new Node(l);
        if (r != -1) fnode->right = new Node(r);

        if (fnode->left) nodeQ.push(fnode->left);
        if (fnode->right) nodeQ.push(fnode->right);
    }
    return root;
}

bool isLeaf(Node* node) {
    return node && !node->left && !node->right;
}

void leftBoundary(Node* root, vector<int>& res) {
    Node* curr = root->left;
    while (curr) {
        if (!isLeaf(curr)) res.push_back(curr->val);
        if (curr->left) curr = curr->left;
        else curr = curr->right;
    }
}

void rightBoundary(Node* root, vector<int>& res) {
    vector<int> temp;
    Node* curr = root->right;
    while (curr) {
        if (!isLeaf(curr)) temp.push_back(curr->val);
        if (curr->right) curr = curr->right;
        else curr = curr->left;
    }
    for (int i = temp.size() - 1; i >= 0; i--) {
        res.push_back(temp[i]);
    }
}

void collectLeaves(Node* root, vector<int>& res) {
    if (!root) return;
    if (isLeaf(root)) {
        res.push_back(root->val);
        return;
    }
    collectLeaves(root->left, res);
    collectLeaves(root->right, res);
}

int main() {
    fastIO();

    Node* root = treeInput();
    if (!root) {
        cout << "Invalid" << nl;
        return 0;
    }

    vector<int> result;

    // Left boundary
    leftBoundary(root, result);

    // Root
    if (!isLeaf(root)) result.push_back(root->val);

    // Leaves
    collectLeaves(root, result);

    // Right boundary
    rightBoundary(root, result);

    // Print outer side
    for (int val : result) cout << val << " ";
    cout << nl;

    return 0;
}
