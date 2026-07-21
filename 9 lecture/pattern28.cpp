#include<iostream>
using namespace std;
int main()
{
    int row, column, n;
    cout<<"Enter n no.";
    cin>>n;
    for(row=1;row<=n;row=row+1)
    {
        for(column=1;column<=row;column=column+1)
        {
            cout<<"*"<<" ";
        }
        for(column=1;column<=(n-row)*2;column=column+1)
        cout<<" "<<" ";

        for(column=1;column<=row;column=column+1)
        {
            cout<<"*"<<" ";
        }
    cout<<endl;
    }
    for(row=n-1;row>=1;row=row-1)
    {
        for(column=1;column<=row;column=column+1)
        {
            cout<<"*"<<" ";
        }
        for(column=1;column<=(n-row)*2;column=column+1)
        cout<<" "<<" ";

        for(column=1;column<=row;column=column+1)
        {
            cout<<"*"<<" ";
        }
    cout<<endl;
    }
}