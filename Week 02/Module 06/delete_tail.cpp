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
    if(head==NULL) 
    {
        head = newnode ;
        tail = newnode;
    }
    tail->next = newnode;
    tail = newnode ; 
}

void printLinkList(Node*&head)
{
    Node* temp = head ;
    while(temp != NULL) 
    {
        cout << temp->val << endl;
        temp = temp->next ;
    }
}

void deleteAtAnyPosition(Node* head, int idx)
{
    Node* tmp = head ;
    for(int i=1; i<idx; i++)
    {
        tmp = tmp->next;
    }
    Node* deleteNode = tmp->next ;
    tmp->next = tmp->next->next ;
    delete deleteNode;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    int val ;
    while(true)
    {
        cin >> val ;
        if(val==-1)
        {
            break ;
        }
        insertAtTail(head,tail,val);
    }
    deleteAtAnyPosition(head, 4);
    printLinkList(head);
    return 0;
}