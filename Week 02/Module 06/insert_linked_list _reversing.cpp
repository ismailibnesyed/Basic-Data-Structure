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

void printLinkListReverse(Node*tmp)
{
    if(tmp == NULL) return;
    printLinkListReverse(tmp->next);
    cout << tmp->val << endl;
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
    printLinkListReverse(head);
    return 0;
}