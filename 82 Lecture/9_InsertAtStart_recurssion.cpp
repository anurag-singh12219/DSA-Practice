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
        return back;
    }

    Node *temp= new Node(arr[index]);
    temp->next=back;
    if(back)
        back->prev=temp;
    return dlr(arr, index+1, size, temp);
}
int main()
{
    Node *head=NULL;
    int arr[]={1,2,3,4,5};
    head=dlr(arr, 0, 5, NULL);
    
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