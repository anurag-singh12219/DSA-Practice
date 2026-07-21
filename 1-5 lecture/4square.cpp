#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter number for its square: ";
    cin>>n;
    for (i=1;i<=n;i=i+1)
    {
        cout<<i<<"^2 (Square) "<<i*i<<endl;
    }
}