#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter no. for its table: ";
    cin>>n;
    cout<<"Table of "<<n<<" is\n";
    for (i=1;i<=10;i=i+1)  
    {
        cout<<n<<" * "<<i<<" = "<<n*i<<endl;
    }

    //second method
    cout<<"\n"<<endl;
    for(i=n;i<=10*n;i=i+n)
    {
        cout<<i<<endl;
    }
}