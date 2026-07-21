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
    head = new Node(10);
    //or hm ise bhi kr skte h  /// agar constructor na hota to
    // head = new Node();
    // head->data = 10;
    // head->next = NULL; 
    cout<<head->data<<endl;
    cout<<head->next<<endl; 
}