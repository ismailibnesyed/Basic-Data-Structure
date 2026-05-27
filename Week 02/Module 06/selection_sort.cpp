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

void sort_linked_list(Node*head)
{
    // selection sort
    for(Node*i = head; i->next != NULL ; i = i->next)
    {
        for(Node* j = i->next; j != NULL; j = j->next)
        {
            if(i->val < j->val)
            {
                swap(i->val, j->val);
            }
        }
    }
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
    sort_linked_list(head);
    printLinkList(head);
    return 0;
}