#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;
    Node(int x)
    {
        data=x;
        next=NULL;
    }
};

class queue
{
    Node *front;
    Node *rear;

    public:
    queue(){
        front=rear=NULL;
    }
    bool Isempty(){
        return front==NULL;
    }
    void push(int x)
    {
        if(Isempty())
        {
            front=new Node(x);
            rear=front;
            cout<<x<<" is pushed into the queue\n";
            return;
        }
        else
        {
            rear->next=new Node(x);
            rear=rear->next;
            cout<<x<<" is pushed into the queue\n";
            return;
        }
    }

    void pop()
    {
        if(Isempty())
        {
            cout<<"Queue is underflow\n";
            return;
        }
        else{
            Node *temp=front;
            cout<<front->data<<" is poped from the stack\n";
            front = front->next;
            delete temp;
            return;
        }
    }

    int start()
    {
        if(Isempty())
        {
            cout<<"Queue is Empty\n";
            return -1;
        }
        else
            return front->data;
    }
};

int main(){
    queue q;
    q.pop();
    int x=q.start();
    if(!q.Isempty())
        cout<<x<<endl;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(15);

    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.push(12);
    int x1=q.start();
    if(!q.Isempty())
        cout<<x1<<endl;
        q.pop();
        cout<<q.start();
}
