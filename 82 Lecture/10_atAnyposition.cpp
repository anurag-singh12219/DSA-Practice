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

Node* dlr(int arr[], int index, int size, Node *back)
{
    if(index==size)
    {
        return NULL;
    }

    Node *temp= new Node(arr[index]);
    temp->prev=back;
    temp->next=dlr(arr, index+1, size, temp);
    return temp;
}
int main()
{
    Node *head=NULL;

    int arr[]={1,2,3,4,5};
    head=dlr(arr, 0, 5, NULL);
    

    // insert at middle
    int pos=3;

    //if pos 0 or first pos
    if(pos==0)
    {
        //list not exist
        if(head==NULL)
        {
            head= new Node(7);
        }
        //if list exist
        else
        {
            Node *temp=new Node(7);
            temp->next=head;
            head->prev=temp;
            head=temp;
        }
    }
    else
    {
        Node *curr = head;
        while(--pos)
        {
            curr=curr->next;
        }

        //if last node
        if(curr->next==NULL)
        {
            Node *temp = new Node(7);
            curr->next=temp;
            temp->prev=curr;
        }
        //if middle
        else
        {
            Node *temp = new Node(7);
            temp->next=curr->next;
            curr->next=temp;
            temp->prev=curr;
            temp->next->prev=temp;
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