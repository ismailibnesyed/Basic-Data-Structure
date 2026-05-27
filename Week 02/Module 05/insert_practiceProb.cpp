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

// void linklist(Node*&head, Node*&tail, int val);
// {
//     Node* newnode = new Node(val);
//     if(head==NULL)
//     {
//         head = newnode;
//         tail = 
//     }
// }

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    int c=0 ;

    while(true)
    {
        cin >> val ;
        c++ ;
        Node* newnode = new Node(val);
        if(head==NULL)
        {
            head = newnode;
            tail = newnode;
        }
        else
        {
            tail->next = newnode;
            tail = newnode;
        }
        // linklist(head, tail, value);
    }
    cout << c << endl;
    return 0;
}