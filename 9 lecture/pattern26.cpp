#include<iostream>
using namespace std;
int main()
{
    int row, column, n;
    cout<<"Enter n no.";
    cin>>n;
    for(row=n;row>=1;row=row-1)
    {
        for(column=n-row;column>=1;column=column-1)
        cout<<" "<<" ";

        for(column=row*2-1;column>=1;column=column-1)
        {
            cout<<"*"<<" ";
        }
    cout<<endl;
    }
    // second method
    for(row=n;row>=1;row=row-1)
    {
        for(column=1;column<=n-row;column=column+1)
        cout<<" "<<" ";

        for(column=row*2-1;column>=1;column=column-1)
        {
            cout<<"*"<<" ";
        }
    cout<<endl;
    }
}