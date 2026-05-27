#include <bits/stdc++.h>
using namespace std;

class Node
{
    // Listing
    public:
        int val;
        Node* next ;
    Node(int val)
    {
        this->val = val ;
        this->next = NULL ;
    }
};

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);

    head->next = a;
    a->next = b;
    b->next = c ;
    
    // cout << head->val << endl;
    // cout << head->next->val <<endl ;
    // cout << head->next->next->val << endl ;
    // cout << head->next->next->next->val << endl ;
    int sum = 0 ;      
    Node* temp = head ;
    while(temp != NULL)
    {
        sum = sum + temp->val ;
        temp = temp->next ;
    }
    cout << sum << endl ;
    return 0;
}
