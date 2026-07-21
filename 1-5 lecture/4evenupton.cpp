#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter no. for printing even no. upto n no.: ";
    cin>>n;
    for (i=2;i<=n;i=i+2)
    {
        cout<<i<<" ";
    }

 // second method
    cout<<endl;
    for(i=1;i<=n;i=i+1)
    {
        if (i%2==0)
        cout<<i<<" ";
    }
}