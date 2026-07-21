#include<iostream>
using namespace std;
int main()
{
    int row, column;
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" "<<" ";

        for(column=1;column<=row;column=column+1)
        {
            cout<<"*"<<" ";
        }
    cout<<endl;
    }
   
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" ";      // single space print pyramid

        for(column=1;column<=row;column=column+1)
        {
            cout<<"*"<<" ";
        }
    cout<<endl;
    }
}