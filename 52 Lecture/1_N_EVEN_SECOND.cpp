#include<iostream>
using namespace std;

void fun(int i,int n)
{
    if(i==n)        
    {               
        cout<<n<<endl;
        return;  
    }               
                     
    cout<<i<<endl;  
    fun(i+2,n);       
}
int main()
{
    int n;
    cout<<"Enter a number to print 1 to n even:";
    cin>>n;
    if(n%2!=0)
        n=n-1;
    fun(2,n);
}


