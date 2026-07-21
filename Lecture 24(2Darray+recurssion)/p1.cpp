#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Enter size of array: ";
    cin>>m;
    int *p=new int[m];
    for(int i = 0;i<m;i++)
    {
        //First Method
        p[i]=i*2;

    }

    for(int i = 0;i<m;i++)
    {
        cout<<p[i]<<" ";
    }
}
