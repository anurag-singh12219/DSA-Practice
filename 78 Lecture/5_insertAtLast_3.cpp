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


int main()
{
    Node *head;
    head = NULL;  // empty linked list
    Node *tail = NULL;
    int arr[]={5,10,15,20,25};
    // inserting new node at the last by using tail jisme tail hameha last node to point karega

    for(int i=0; i<5; i++)
    {
        // if linked list does not exist
        if(head==NULL)
        {
            head = new Node(arr[i]);
            tail=head;
        }

        else
        {
            tail->next = new Node(arr[i]);
            tail=tail->next;
        }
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
