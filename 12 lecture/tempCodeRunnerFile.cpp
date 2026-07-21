#include<iostream>
using namespace std;
int main()
{
    int num, rem, ans=0, i=1;
    cout<<"Enter a No.: ";
    cin>>num;
    while(num>0)
    {
        rem=num%10;
        num=num/10;       // can be write as num/=2
        ans=ans+(rem*i);     // can be write as ans+=rem*i
        i*=2;
    }
    cout<<"Binary To Decimal is: "<<ans<<endl;
}