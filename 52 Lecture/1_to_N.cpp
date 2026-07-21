#include<iostream>
using namespace std;

void fun(int n)
{
    if(n==0)        //if(n==1)
    {               //{
        return;     //    cout<<1<<endl;
    }               //    return;
                    //} 
    fun(n-1);       //fun(n-1);
    cout<<n<<endl;  //cout<<n<<endl;
}
int main()
{
    int n;
    cout<<"Enter a number to print 1 to n: ";
    cin>>n;
    fun(n);
}