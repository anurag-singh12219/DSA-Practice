#include<iostream>
using namespace std;

void fun(int n)
{
    if(n==0)        //if(n==1)
    {               //{
        return;     //    cout<<1<<endl;
    }               //    return;
                    //} 
    cout<<n<<endl;  //cout<<n<<endl;
    fun(n-1);       //fun(n-1);
}
int main()
{
    int n;
    cout<<"Enter a number to print n to 1:";
    cin>>n;
    fun(n);
}