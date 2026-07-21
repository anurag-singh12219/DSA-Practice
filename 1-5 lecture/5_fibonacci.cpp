#include<iostream>
using namespace std;
int main()
{
    int a=0,b=1,c,n,i;
    cout<<"Enter n number: ";
    cin>>n;

    for(i=1;i<=n;i=i+1)
    {
       c=a+b;
       cout<<a<<" ";
       a=b;
       b=c;
    }
    
}