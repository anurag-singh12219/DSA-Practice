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
    int arr[]={5,10,15,20,25};
    // inserting new node at the beginning

    for(int i =0; i<5; i++)       // we can find size of array like this n = sizeof(arr)/sizeof(arr[0])
    {
        // linked list does not exist
        if (head == NULL)
        {
            head = new Node(arr[i]);
        }

        // linked list exists
        else
        {
            Node *temp = new Node(arr[i]);
            temp->next = head;
            head = temp;
        }
    }
    // print linked list
    Node *trav=head;
    while(trav)
    {
        cout<<trav->data<<"->";  //ham aise bhi likh skte he cout<<trav->data<<"";
        trav=trav->next;
    }
    cout<<"NULL";                   // tb ye nhi likege kyuki ab sirf value print hogi as: 25 20 15 10 5  (refer 3_inserAtLast.cpp for better understanding)
    
}