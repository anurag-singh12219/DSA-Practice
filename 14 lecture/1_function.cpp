#include<iostream>
using namespace std;
// Function declaration by First method
int sum_1(int a, int b)
{
    int ans=a+b;
    return ans;
}

// Function declaration by second method
void sum_2(int a, int b)
{
    int ans=a+b;
    cout<<"SUM is: "<<ans<<endl;
}

// Function declaration by Third method
int sum_3(int a,int b)
{
    int ans=a+b;
    cout<<"sum is : "<<ans<<endl;
    return 0;       // we can leave return 0
}

int mul(int a ,int b)
{
    int ans=a*b;
    cout<<"Mul is : "<<ans;
}
int main()
{
    int x,y;
    cout<<"Enter two no. : ";
    cin>>x>>y;
    cout<<sum_1(x,y)<<endl;
    sum_2(x,y);
    sum_3(x,y);
    mul(x,y);
}