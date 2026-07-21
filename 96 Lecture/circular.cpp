#include<iostream>
using namespace std;

class queue
{
    int *arr;
    int front, rear, size;
    public:
    queue(int n)
    {
        arr = new int[n];
        front=-1;
        rear=-1;
        size=n;
    }

    bool Isempty()
    {
        return front==-1;
    }

    bool Isfull()
    {
        return (rear+1)%size==front;
    }

    void push(int x)
    {
        //empty
        if(Isempty())
        {
            front = rear = 0;
            arr[0]=x;
            cout<<x<<" is pushed into the QUEUE\n";
            return;
        }
        //full
        else if(Isfull())
        {
            cout<<"Queue is overflow\n";
            return;
        }
        //insert
        else
        {
            rear=(rear+1)%size;
            arr[rear]=x;
            cout<<x<<" is pushed into the QUEUE\n";
        }
    }

    void pop()
    {
        //Isempty
        if(Isempty())
        {
            cout<<"Queue is underdlow\n";
            return;
        }
        //front
        else
        {
            if(front==rear)
            {   
                cout<<arr[front]<<" is poped from queue\n";
                front=rear=-1;
            }
            else
            {
                cout<<arr[front]<<" is poped from queue\n";
                front=(front+1)%size;
            }
        }
    }

    //start pr kon sa 
    int start()
    {
        if(Isempty())
        {
            cout<<"Queue is empty\n";
            return -1;
        }

        return arr[front];
    }
};
int main()
{
    queue q1(5);
    q1.push(1);
    q1.push(2);
    q1.push(3);
    q1.push(4);
    q1.push(5);
    cout<<q1.start()<<endl;
    q1.pop();
    q1.pop();
    q1.pop();
    q1.pop();
    q1.push(32);
    q1.push(43);
    q1.push(76);
    q1.push(79);
    q1.push(87);//overflow
    cout<<q1.start();
    q1.pop();

    //we dont want to print -1 when queue is empty
    int x=q1.start();
    if(!q1.Isempty())
    cout<<x;
}