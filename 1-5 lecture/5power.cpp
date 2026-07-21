#include<iostream>
using namespace std;
int main()
{
    int power,i, n;
    cout<<"Enter no.: ";
    cin>>n;
    int num=n;
    cout<<"Enter power: ";
    cin>>power;
    cout<<n<<" raised to power "<<power<<" = ";
    for (i=1;i<power;i=i+1)  
    {
        num=num*n;
    }
    cout<<num;
}