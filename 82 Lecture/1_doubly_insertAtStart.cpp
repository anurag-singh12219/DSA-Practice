#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *next;
    Node *prev;

    Node(int value)
    {
        data=value;
        next=NULL;
        prev=NULL;
    }
};

int main()
{
    Node *head=NULL;
    //Insert at Start

    // if linked list doesnot exist
    if(head==NULL)
    {
        head=new Node(5);
    }
    // if exists
    else
    {
        Node *temp = new Node(5);
        {
            temp->next=head;
            head->prev=temp;
            head=temp;
        }
    }

    // Node  traverse or print
    Node *trav=head;
    while(trav)
    {
        cout<<trav->data<<" ";  //ham aise bhi likh skte he cout<<trav->data<<"";
        trav=trav->next;
    }
}