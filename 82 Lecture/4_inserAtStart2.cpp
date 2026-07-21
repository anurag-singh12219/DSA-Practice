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

    int arr[]={1,2,3,4,5};
    // if linked list doesnot exist
    for(int i=4; i>=0; i--)
    {
        if(head==NULL)
        {
            head = new Node(arr[i]);
        }
        else
        {
            Node * temp = new Node(arr[i]);
            temp->next=head;
            head->prev=temp;
            head=temp;
        }
    }
    // Node traverse or print
    Node *trav=head;
    while(trav)
    {
        cout<<trav->data<<" ";  //ham aise bhi likh skte he cout<<trav->data<<"";
        trav=trav->next;
    }

    // Node *trav=head;
    // cout<<"NULL <->";
    // while(trav)
    // {
    //     cout<<trav->data<<" <-> ";  //ham aise bhi likh skte he cout<<trav->data<<"";
    //     trav=trav->next;
    // }
    // cout<<"NULL";
}