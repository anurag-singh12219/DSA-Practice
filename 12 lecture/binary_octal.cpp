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

    int ans2=0, j=1;
    while(ans>0)
    {
        rem=ans%8;
        ans=ans/8;     // can be write as num/=8
        ans2=ans2+(rem*j);
        j=j*10;
    }
    cout<<"Binary To octal is: "<<ans2<<endl;
}