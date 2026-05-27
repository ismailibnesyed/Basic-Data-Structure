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

void insertAtTail(Node*&head, Node*&tail, int val)
{
    Node* newnode = new Node(val);
    if(head == NULL) 
    {
        head = newnode ;
        tail = newnode;
    }
    // Node* temp = head ;
    // while(temp->next != NULL) temp = temp->next ;
    // temp->next = newnode ;
    tail->next = newnode ;
    tail = tail->next ;
    // tai = newnode ;
    
}

void printNode(Node*&head)
{
    Node* tmp = head ;
    while(tmp != NULL)
    {
        cout << tmp->val << endl ;
        tmp = tmp->next ;
    }
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* tail = new Node(50);


    
    head->next = a ;
    a->next = b;
    b->next = c ;
    c->next = tail ;

    insertAtTail(head, tail, 60);
    insertAtTail(head, tail, 70);
    insertAtTail(head, tail, 80);
    insertAtTail(head, tail, 90);

    printNode(head);
    return 0;
}