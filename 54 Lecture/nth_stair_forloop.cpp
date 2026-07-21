#include<iostream>
using namespace std;
int nthStair(int n)
{
    int a=1;
    int b=2;
    if(n<=1)
    {
        return 1;
    }
    
    for(int i=3; i<=n; i++)
    {
        int c = a + b;
        a = b;
        b = c;
    }
    return b;
}
int main()
{
    int number;
    cout << "Enter the stair number: ";
    cin >> number;
    cout << "Number of ways to reach stair " << number << " is " << nthStair(number) << endl;
}