#include<iostream>
using namespace std;

class Node
{
    public:
        int data;
        Node *next;
        Node *prev;

        Node(int x)
        {
            data=x;
            next=prev=NULL;
        }
};

class deque
{
    Node *front, *rear;

    public:
    deque()
    {
        front=rear=NULL;
    }
    void push_front(int x)
    {
        if(front==NULL)
        {
            front=rear= new Node(x);
            cout<<x<<" is pushed front of deque\n";
            return;
        }
        else
        {
            Node *temp = new Node(x);
            temp->next=front;
            front->prev=temp;
            front=temp;
            cout<<x<<" is pushed front of deque\n";
            return; 
        }
    }

    void push_back(int x)
    {
        if(front==NULL)
        {
            front=rear=new Node(x);
            cout<<x<<" is pushed back of deque\n";
            return;
        }
        else{
            Node *temp= new Node(x);
            rear->next=temp;
            temp->prev=rear;
            rear=temp;
            cout<<x<<" is pushed back of deque\n";
            return;
        }
    }

    void pop_front()
    {
        if(front==NULL)
        {
            cout<<"Deque is Underflow\n";
            return;
        }
        else
        {
            Node *temp = front;
            cout<<temp->data<<" is poped from front of deque\n";
            front=front->next;
            delete temp;
            if(front)
            {
                front->prev=NULL;
            }
            else
            {
                rear=NULL;
            }
        }
    }

    void pop_back()
    {
        if(front==NULL)
        {
            cout<<"Deque is Underflow\n";
            return;
        }
        else
        {
            Node *temp = rear;
            cout<<temp->data<<" is poped from back of deque\n";
            rear=rear->prev;
            delete temp;
            if(rear)
            {
                rear->next=NULL;
            }
            else
            {
                front=NULL;
            }
        }
    }

    int start()
    {
        if(front==NULL)
        return -1;
        else 
        return front->data;
    }

    int end()
    {
        if(front==NULL)
        return -1;
        else
        return rear->data;
    }
};
int main()
{
    deque d;
    d.push_front(1);
    d.push_front(2);
    d.push_back(3);
    cout<<d.start()<<endl;
    d.push_back(6);
    cout<<d.start()<<endl;
    cout<<d.end()<<endl;
    d.pop_back();
    cout<<d.end()<<endl;
    cout<<d.start()<<endl;
    d.pop_front();
    cout<<d.start()<<endl;
}