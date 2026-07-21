#include<iostream>
using namespace std;
int main()
{
    int sum=0, i,n;
    cout<<"Enter n number: ";
    cin>>n;
    for(i=1;i<=n;i=i+1)
    {
        sum=sum+i;
    }
    cout<<"Sum is "<<sum;
}