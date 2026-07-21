#include<iostream>
using namespace std;

class deque
{
    int front, rear, size;
    int *arr;

    public:
    deque(int n)
    {
        arr = new int[n];
        size=n;
        front = rear = -1;
    }

    bool IsEmpty()
    {
        return front==-1;
    }

    bool IsFull()
    {
        return ((rear+1)%size)==front;
    }

    void push_front(int x)
    {
        if(IsEmpty())
        {
            front = rear = 0;
            cout<<x<<"  is pushed in front of deque\n";
            arr[0]=x;
            return;
        }
        else if(IsFull())
        {
            cout<<"Deque Overflow\n";
            return;
        }
        else
        {
            front=(front-1+size)%size;
            arr[front]=x;
            cout<<x<<"  is pushed in front of deque\n";
            return ;
        }
    }

    void push_back(int x)
    {
        if(IsEmpty())
        {
            front = rear = 0;
            cout<<x<<"  is pushed in front of deque\n";
            arr[0]=x;
            return;
        }
        else if(IsFull())
        {
            cout<<"Deque Overflow\n";
            return;
        }
        else
        {
            front=(rear+1)%size;
            arr[rear]=x;
            cout<<x<<"  is pushed in back of deque\n";
            return ;
        }
    }

    void pop_front()
    {
        if(IsEmpty())
        {
            cout<<"deque underflow\n";
            return ;
        }
        else
        {
            if(front==rear)
            {
                cout<<arr[front]<<" is poped from front of deque\n";
                front=rear=-1;
                return;
            }
            else
            {
                cout<<arr[front]<<" is poped from front of deque\n"; 
                front=(front+1)%size;
                return;
            }
        }
    }
    void pop_back()
    {
        if(IsEmpty())
        {
            cout<<"deque underflow\n";
            return ;
        }
        else
        {
            if(front==rear)
            {
                cout<<arr[rear]<<" is poped from back of Deque\n";
                front=rear=-1;
                return;
            }
            else
            {
                cout<<arr[rear]<<" is poped from back of Deque\n";
                rear=(rear-1+size)%size;
                return;
            }
        }
    }

    int start()
    {
        if(IsEmpty())
        return -1;
        else
        return arr[front];
    }

    int end()
    {
        if(IsEmpty())
        return -1;
        else
        return arr[rear];
    }
};
int main()
{
    deque d(5);
    cout<<d.IsEmpty()<<endl;
    cout<<d.IsFull()<<endl;
    d.push_back(9);
    d.push_front(8);
    d.pop_back();
    d.push_back(7);
    d.push_back(45);
    d.push_back(6);
    d.push_back(87);
    cout<<d.IsEmpty()<<endl;
    cout<<d.IsFull()<<endl;
    d.push_front(4);
    d.push_front(41);
    d.pop_back();
    d.pop_front();
}