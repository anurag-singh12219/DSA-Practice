#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter no. of day: ";
    cin>>n;
    if (n<8)
    {
        if(n==1)
        cout<<"monday";
        else if (n==2)
        cout<<"tuesday";
        else if(n==3)
        cout<<"wednesday";
        else if(n==4)
        cout<<"thursday";
        else if(n==5)
        cout<<"friday";
        else if(n==6)
        cout<<"saturday";
        else
        cout<<"sunday";
    }
    else
    cout<<"Enter valid day!";
}
