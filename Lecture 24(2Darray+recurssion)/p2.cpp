#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Enter size of array: ";
    cin>>m;
    int *p= new int[m];
    for(int i=0;i<m;i++)
    {
        //Second Method
        *p=i*2;
         p++;// ye koi errror nhi deaga kyuki ye pointer he agar array rhta to error deta
    }
    for(int i=0;i<m;i++)
    {
        p--;
        cout<<*p<<" ";
         // -- islie kiya he kyuki pointer ab last ko point kr rha he to wapas 0 index tk lakar print bhi krayege8
    }
}