#include<iostream>
using namespace std;
int main()
{
    int row, column;
    // First Method
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5;column=column+1)
        {
            char name='a'+column-1;
            cout<<name<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
    // Second Method
        for(row=1;row<=5;row=row+1)
    {
        for(char column_='a';column_<='e';column_=column_+1)
        {
            cout<<column_<<" ";
        }
    cout<<endl;
    } 
}