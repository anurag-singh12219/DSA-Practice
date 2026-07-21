#include<iostream>
using namespace std;
int nthStair(int n)
{
    if (n <=1)
    {
        return 1;
    }
    else
    {
        return nthStair(n - 1) + nthStair(n - 2);
    }
}
int main()
{
    int number;
    cout << "Enter the stair number: ";
    cin >> number;
    cout << "Number of ways to reach stair " << number << " is " << nthStair(number) << endl;
}