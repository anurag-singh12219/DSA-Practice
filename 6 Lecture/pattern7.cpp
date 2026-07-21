#include<iostream>
using namespace std;
int main()
{
    int row, column;
    // First Method
    for(row=1;row<=5;row=row+1)
    {
        char name='a'+row-1;
        for(column=1;column<=5;column=column+1)
        {
            cout<<name<<" ";
        }
    cout<<endl;
    }
    cout<<endl;
    // Second Method
    for(char row_='a';row_<='e';row_=row_+1)
    {
        for(column=1;column<=5;column=column+1)
        {
            cout<<row_<<" ";
        }
    cout<<endl;
    } 
}