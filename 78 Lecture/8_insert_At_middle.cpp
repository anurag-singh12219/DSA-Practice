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
    
    //insert at middle; at position x and a value
    int x =3;
    int value=30;

    Node *temp = head;
    x--;
    while(x--)
    {
        temp=temp->next;
    }
    Node *temp2;
    temp2 = new Node(value);
    temp2->next=temp->next;
    temp->next=temp2;

    //print linked list
    temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
