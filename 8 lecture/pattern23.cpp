#include<iostream>
using namespace std;
int main()
{
    int row, column;
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" "<<" ";  // we can write as cout<<"  "   two space in one

        for(column=row;column>=1;column=column-1)
        {
            cout<<column<<" ";
        }
    cout<<endl;
    }
   
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" ";  // we can write as cout<<"  "   two space in one

        for(column=row;column>=1;column=column-1)
        {
            cout<<column<<" ";
        }
    cout<<endl;
    }
}