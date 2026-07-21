#include<iostream>
using namespace std;
int pow(int n, int m)
{
    if(m==0)
    {
        return 1;
    }
    return n*pow(n,m-1);   // we can also use ternary operator here like return (m==0)?1:n*pow(n,m-1);
}
int main(){
    int n,m;
    cout<<"Enter the base number: ";
    cin>>n;
    cout<<"Enter the power number ";
    cin>>m;
    cout<<"The result is: "<<pow(n,m)<<endl;
}