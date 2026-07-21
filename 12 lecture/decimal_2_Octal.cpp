#include<iostream>
using namespace std;
int main()
{
    int num, rem, ans=0, i=1;
    cout<<"Enter a No.: ";
    cin>>num;
    while(num>0)
    {
        rem=num%8;
        num=num/8;     // can be write as num/=8
        ans=ans+(rem*i);
        i=i*10;
    }
    cout<<"Decimal To Binary is: "<<ans<<endl;
}