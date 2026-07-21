#include<iostream>
using namespace std;

void fun(int n)
{
    if(n==0)
    {
        cout<<"Happy Birthday";
        return;
    }
    cout<<n<<" Days left for birthday\n";
    fun(n-1);
}
int main ()
{
    int n=5;
    // itterative approach'
    // for(int i = n; i>0;i--)
    // {
    //     cout<<i << " Days left for birthday\n";
    // }
    // cout<<"Happy Birthday

    // recursive approach
    fun(n);
    


}