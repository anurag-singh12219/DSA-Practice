#include<iostream>
using namespace std;
void swap(int &a, int &b)   //Pass by value
{
    int c;
    c=a;
    a=b;
    b=c;
}

void swap(float &c, float &d)    //Function overloading
{
    float r=c;
    c=d;
    d=r;
}

int main()
{
    int x=3, y=7;
    float f1=3.4, f2=8.5;
    swap(x,y);
    swap(f1,f2);
    cout<<x<<" "<<y<<endl;
    cout<<f1<<" "<<f2<<endl;
}