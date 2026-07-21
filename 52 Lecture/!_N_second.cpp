#include<iostream>
using namespace std;

void print(int i, int n){
    if(i==n){
        cout<<n<<endl;
        return;
    }
    else{
        cout<<i<<endl;
        print(i+1, n);
    }
}
int main()
{
    int n;
    cout<<"Enter a number to print 1 to n: ";
    cin>>n;
    print(1,n);
}