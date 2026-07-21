#include<iostream>
using namespace std;
void fun0(int n)
{
    cout<<n<<" Happy Birthday";
}
void fun1(int n)
{
    cout<<n<<" Days left for birthday\n";
    fun0(n-1);
}
void fun2(int n)
{
    cout<<n<<" Days left for birthday\n";
    fun1(n-1);
}   
void fun3(int n)
{
    cout<<n<<" Days left for birthday\n";
    fun2(n-1);
}


int main()
{
    int n=3;
    fun3(n);
}