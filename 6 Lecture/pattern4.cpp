#include<iostream>
using namespace std;
int main()
{
    int row, column;
    for(row=1;row<=5;row=row+1)
    {
        for(column=5;column>=1;column=column-1)
        {
            cout<<column<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
    // second method
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5;column=column+1)
        {
            cout<<6-column<<" ";
        }
    cout<<endl;
    }
}