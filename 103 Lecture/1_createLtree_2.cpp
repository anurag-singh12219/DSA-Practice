#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *left, *right;

    Node(int x)
    {
        data = x;
        left=right= NULL;
    }
};

Node* Binary_Search()
{
    int x;
    cin>>x;
    if(x==-1)
        return NULL;

    Node *temp = new Node(x);

    cout<<"Enter the left child of "<<x<<" : ";
    temp->left=Binary_Search();
    cout<<"Enter the right child of "<<x<<" : ";
    temp->right=Binary_Search();
    return temp;
}
int main()
{
    cout<<"Enter root Node : ";
    Node *root;
    root=Binary_Search();
}