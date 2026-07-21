#include<iostream>
using namespace std;
bool prime(int a)
{
    int i;
    if(a<2)
    return 0;

    for(i=2;i<a;i++)
    {
        if(a%i==0)
        return 0;
        
    }
    return 1;
}

int fact(int n=3) // we can use default parameter in which if no argument is given then it takes default value and if argument is given then its takes the argument value
{
    int ans=1;
    for(int i=1;i<=n;i++)
    ans=ans*i;
    return ans;
}


int main()
{
    int x,y;
    cout<<"Enter two no.: ";
    cin>>x>>y;
    cout<<prime(x)<<endl;
    cout<<fact(y)<<endl;
    cout<<prime(y)<<endl;
    cout<<fact(y)<<endl;
    cout<<prime(x-y)<<endl;
    cout<<fact(x-y)<<endl;
    cout<<fact();
}