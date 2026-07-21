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
    // inserting new node at the last

    for(int i=0; i<5; i++)
    {
        // if linked list does not exist
        if(head==NULL)
        {
            head = new Node(arr[i]);
        }

        else
        {
            Node *tail;
            tail = head;
            while(tail->next!= NULL)
            {
                tail=tail->next;
            }

            tail->next = new Node(arr[i]); // lekin isme ek dikkat he ki hme baar baar tail ko starting 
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
