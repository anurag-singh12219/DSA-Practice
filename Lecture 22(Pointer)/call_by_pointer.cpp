#include<iostream>
using namespace std;
void fun( int *c, int *d)
{
    swap(*c,*d);
    cout<<"c = "<<*c<<" d = "<<*d<<endl;
}
int main()
{
    int a=3, b=8;
    fun(&a,&b);
    cout<<"a = "<<a<<" b = "<<b<<endl;
}