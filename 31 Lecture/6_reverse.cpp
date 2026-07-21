#include<iostream>
using namespace std;
int main()
{
    int arr[3][3], i, j;
    cout<<"Enter 2d array: ";
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }

    for(i=0;i<3;i++)
    {
        int start=0, end=2;
        // for(j=0;j<3;j++)
        {
           while(start<end)
           {
            swap(arr[i][start],arr[i][end]);
            start++,end--;
           } 
        }
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
}