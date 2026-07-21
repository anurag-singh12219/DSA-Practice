#include<iostream>
#include<cmath>
using namespace std;
// digit calculation 
int countdigit(int n)
{
    int count=0;
    while(n)
    {
        count++;
        n/=10;
    }
    return count;
}

bool armstrong( int num, int digit)
{
    int n=num, rem, ans=0;
    while(n)
    {
        rem=n%10;
        n/=10;
        ans = ans + (int)round(pow(rem, digit));
    }
    if(ans==num)
    return 1;
    else 
    return 0;
}

int main()
{
    int num;
    cout<<"Enter no.: ";
    cin>>num;
    int digit=countdigit(num);
    cout<<armstrong(num,digit);
}