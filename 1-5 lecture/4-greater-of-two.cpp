#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter Two no.: ";
    cin>>a>>b;
    if(a==b)
    cout<<"both are equal";
    else if(b>a)
    cout<<b<<"is greater";
    else
    cout<<a<<"is greater";
}