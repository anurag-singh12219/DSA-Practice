#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *next;

    Node(int value)
    {
        data=value;
        next = NULL;
    }
};

class Stack
{
    Node *top;
    int size;

    public:
    Stack()
    {
        top=NULL;
        size=0;
    }

    void push(int value)
    {
        Node *temp=new Node(value);

        if(temp==NULL)
        {
            cout<<"Stack overflow\n";
            return ;
        }
        else
        {
            temp->next=top;
            top=temp;
            size++;
            cout<<"Pushed "<<value<<" into the Stack\n";
        }
    }

    void pop()
    {
        if(top==NULL)
        {
            cout<<"Stack Underflow\n";
            return ;
        }
        else
        {
            Node *temp=top;
            top=top->next;
            cout<<"Poped "<<temp->data<<" from the stack\n";
            delete temp;
            size--;
        }
    }

    int peek()
    {
        if(top==NULL)
        {
            cout<<"stack is empty\n";
            return -1;
        }
        else
        return top->data;
    }

    bool IsEmpty()
    {
        return top==NULL;
    }

    int IsSize()
    {
        return size;
    }

};
int main()
{
    Stack S;
    S.push(2);
    S.push(6);
    S.push(4);
    S.push(7);
    S.push(8);

    S.pop();
    S.pop();
    //S.push(9);
    cout<<S.peek()<<endl;
    cout<<S.IsEmpty()<<endl;
    cout<<S.IsSize()<<endl;
    S.pop();
    cout<<S.peek()<<endl;
    cout<<S.IsEmpty()<<endl;
    cout<<S.IsSize()<<endl;

    // S.push(-1);
    // int value=S.peek();
    // if (S.IsEmpty()==0)
    // cout<<value<<endl;

}