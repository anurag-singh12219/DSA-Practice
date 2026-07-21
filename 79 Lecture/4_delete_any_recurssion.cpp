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

Node* DeleteNode(Node *curr, int x)
{
    if(x==1)
    {
        Node *temp=curr->next;
        delete curr;
        return temp;
    }

    curr->next=DeleteNode(curr->next, x-1);
    return curr;
}

int main()
{
    Node *head;
    head = NULL;  // empty linked list
    int arr[]={5,10,15,20,25};
    
    head = CreateNode(arr,0,5);

    //Delete any node at position x using recursion
    head=DeleteNode(head, 3);
    //print linked list
    Node *temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
