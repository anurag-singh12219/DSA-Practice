#include<iostream>
using namespace std;
int main()
{
    int row, column;
    // first method
    for(row=1;row<=5;row=row+1)
    {
        int count=5;
        for(column=1;column<=row;column=column+1)
        {
            
            cout<<count-column+1<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
    //  second method
     for(row=5;row>=1;row=row-1)
    {
        for(column=5;column>=row;column=column-1)
        {
            
            cout<<column<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
    // third method
     for(row=1;row<=5;row=row+1)
    {
        
        for(column=5;column>=5-(row-1);column=column-1)
        {
            
            cout<<column<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
}