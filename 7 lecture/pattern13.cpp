#include<iostream>
using namespace std;
int main()
{
    int row, column;
    for(row=1;row<=5;row=row+1)
    {
        for(column=row;column>=1;column=column-1)
        {
            cout<<column<<" ";
        }
    cout<<endl;
    }
    // second method
    cout<<endl;
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=row;column=column+1)
        {
            cout<<row+1-column<<" ";
        }
    cout<<endl;
    }
    // third
    cout<<endl;
    for(row=1;row<=5;row=row+1)
    {
        for(column=0;column<=row-1;column=column+1)
        {
            cout<<row-column<<" ";
        }
    cout<<endl;
    }
}