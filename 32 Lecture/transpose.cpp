#include<iostream>
using namespace std;
int main()
{
    int a[4][4], b[4][4], i , j;
    cout<<"Enter 4*4 Matrix: ";
    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }

    for(i=0;i<4;i++)
    {
        for(j=i+1;j<4;j++)
        {
            swap(a[i][j],a[j][i]);
        }
    }

    cout<<"Transpose of a matrix:\n";
    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }
}