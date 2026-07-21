#include<iostream>
using namespace std;
int main()
{
    int row, column;
    // first method
    for(row=5;row>=1;row=row-1)
    {
        for(column=1;column<=row;column=column+1)
        {
            cout<<column<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
//    second method
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-(row-1);column=column+1)
        {
            cout<<column<<" ";
        }
        cout<<endl;
    }

    
}