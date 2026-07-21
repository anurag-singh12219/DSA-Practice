#include<iostream>
using namespace std;
void prime(int a)
{
    int i;
    if(a<2)
    cout<<"0"<<endl;
    return ;

    for(i=2;i<a;i++)
    {
        if(a%i==0)
        cout<<"0"<<endl;
        return ;
        
    }
    cout<<"1"<<endl;
    return ;
}
// without return
void prime1(int a)
{
    int i;
    if(a<2)
    cout<<"0"<<endl;
   

    for(i=2;i<a;i++)
    {
        if(a%i==0)
        cout<<"0"<<endl;
        
        
    }
    cout<<"1"<<endl;
    
}
int main()
{
    int x,y;
    cout<<"Enter two no.: ";
    cin>>x>>y;
    prime(x);
    prime(y);
    prime(x-y);
    prime1(x);
    prime1(y);
    prime1(x-y);
}