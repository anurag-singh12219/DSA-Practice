#include<iostream>
using namespace std;
int main()
{
    int row, column,count=1;
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5;column=column+1)
        {
            cout<<count<<" ";
            count=count+1;
        }
    cout<<endl;
    }
    cout<<endl;
    //  second method
    int row1, column1;
    for(row1=1;row1<=5;row1=row1+1)
    {
        for(column1=1;column1<=5;column1=column1+1)
        {
            cout<<(row1-1)*5+column1<<" ";
            
        }
    cout<<endl;
    }
    cout<<endl;
    // Third Method
    int row2, column2;
    for(row2=1;row2<=5;row2=row2+1)
    {
        for(column2=(row2-1)*5+1;column2<=(row2-1)*5+5;column2=column2+1)
        {
        cout<<column2<<" ";   
        }
    cout<<endl;
    }
}