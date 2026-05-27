#include<bits/stdc++.h>
using namespace std;


class Node
{
    public:
        int val;
        Node* next;
    Node(int val)
    {
        this->val = val ;
        this->next = NULL ;
    }
};

void insertAnyPosition(Node*&head, int val, int w)
{
    Node* newnode = new Node(val);
    Node* tem = head ;
    for(int i=0; i<w; i++)
    {
        tem = tem->next ;
        
    }
    newnode->next = tem->next ;
    tem->next = newnode ;
}

void printNode(Node*&head)
{
    Node* temp = head ;
    while(temp != NULL)
    {
        cout << temp->val << endl ;
        temp = temp->next ;
    }
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);

    head->next = a ;
    a->next = b ;
    b->next = c ;

    int where = 2 ;
    insertAnyPosition(head,100, where);

    printNode(head);

    return 0;
}