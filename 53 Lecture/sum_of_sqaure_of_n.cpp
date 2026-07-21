#include<iostream>
using namespace std;
int sumo(int num)
{
    if(num==1)
    {
        return 1;
    }
    return num*num + sumo(num-1);
}
int main()
{
    int n;
    cout<<"Enter a number to print sum of first natural numbers: ";
    cin>>n;
    int sum=sumo(n);
    cout<<"Sum is: "<<sum<<endl;
}