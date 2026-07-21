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

    if(head!=NULL)
    {
        Node *temp = head;
        head=head->next;
        delete temp;
    }
    //print linked list
    Node *temp;
    temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
