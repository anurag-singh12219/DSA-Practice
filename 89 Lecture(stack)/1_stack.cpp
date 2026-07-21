#include<iostream>
using namespace std;

class Stack
{
    int *arr;
    int size;
    int top;
    public:
    bool flag;
    Stack(int s)
    {
        size=s;
        top=-1;
        arr = new int[s];
        flag=1;
    }

    //push
    void push(int value)
    {
        if(top==size-1)
        {
            cout<<"Stack Overflow\n";
            return;
        }
        else
        {
            top++;
            arr[top]=value;
            cout<<"Pushed "<<value<<" into the stack\n";
            flag=0;
        }
    }

    //pop
    void pop()
    {
        if(top==-1)
        {
            cout<<"Stack Underflow\n";
            return;
        }
        else
        {
            cout<<"Popped "<<arr[top]<<" from the stack\n";
            top--;
            if(top==-1)
            flag=1;
        }
    }

    //peak
    int peek()
    {
        if(top==-1)
        {
            cout<<"Stack is empty\n";
            return -1;
        }
        else
        {
            return arr[top];
        }
    }

    //IsEmpty
    bool IsEmpty()
    {
        return top==-1;
    }

    //IsSize
    int IsSize()
    {
        return top+1; 
    }
};
int main()
{
    Stack S(5);
    // S.push(2);
    // S.push(6);
    // S.push(4);
    // S.push(7);
    // S.push(8);
    // // S.push(9);
    // // S.push(8);
    // // S.push(1);
    // S.pop();
    // S.pop();
    // S.push(9);
    // cout<<S.peek()<<endl;
    // cout<<S.IsEmpty()<<endl;
    // cout<<S.IsSize()<<endl;
    // S.pop();
    // cout<<S.peek()<<endl;
    // cout<<S.IsEmpty()<<endl;
    // cout<<S.IsSize()<<endl;

    S.push(-1);
    int value=S.peek();
    if(S.flag==0)
    cout<<value<<endl;
//we can use below instead of flag
    //if (S.IsEmpty()==0)
    //cout<<value<<endl;
    
    
}