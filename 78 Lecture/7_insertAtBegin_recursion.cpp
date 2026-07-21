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

Node* CreateNode(int arr[], int index, int n, Node *prev)
{
    if(index==n)
    {
        return prev;
    }
    Node *temp = new Node(arr[index]);
    temp->next=prev;
    return CreateNode(arr, index+1, n , temp);  //temp = CreateNode(arr, index+1, n , temp); ye bhi likh skte he
}


int main()
{
    Node *head;
    head = NULL;  // empty linked list
    int arr[]={5,10,15,20,25};
    
    head = CreateNode(arr,0,5, NULL);
    //print linked list
    
    Node *temp;
    temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
