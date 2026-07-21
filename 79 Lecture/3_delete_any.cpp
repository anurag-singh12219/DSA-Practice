#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

Node* CreateNode(int arr[], int index, int n)
{
    if(index==n)
    {
        return NULL;
    }

    Node *temp = new Node(arr[index]);
    temp->next = CreateNode(arr, index+1, n);

    return temp;
}


int main()
{
    Node *head;
    head = NULL;  // empty linked list
    int arr[]={5,10,15,20,25};
    
    head = CreateNode(arr,0,5);

    //Delete any node at position x
    int x=3;
    if(x==1)
    {
        Node *temp=head;
        head=head->next;
        delete temp;
    }
    else if(head!=NULL)
    {
        x--;
        Node *curr, *prev;
        curr = head;
        prev = NULL;
        while(x--)
        {
            prev = curr;
            curr=curr->next;
        }
        // prev->next=NULL; yha pr bhi likh skte he
        prev->next=curr->next;
        delete curr;
    }

    //print linked list
    Node *temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
