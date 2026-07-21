#include<iostream>
using namespace std;

void fun(int n)
{
    if(n==0)        //if(n==2)
    {               //{
        return;     //    cout<<1<<endl;
    }               //    return;
                    //} 
    fun(n-2);       //fun(n-2);
    cout<<n<<endl;  //cout<<n<<endl;
}
int main()
{
    int n;
    cout<<"Enter a number to print 1-n even: ";
    cin>>n;
    if(n%2!=0)
        n=n-1;
    fun(n);
}