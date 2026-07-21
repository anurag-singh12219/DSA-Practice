#include<iostream>
using namespace std;
int main()
{
    int arr[3][3], i, j, s1=0, s2=0;
    cout<<"Enter an 2d array of 3*3: ";
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }

    for(i=0;i<3;i++)
    {
        s1+=arr[i][i];
    }
    i=0;
    j=2;
    while(j>=0)
    {
        s2+=arr[i][j];
        i++;
        j--;
    }
    

    cout<<"D1 Sum is: "<<s1<<endl;
    cout<<"D2 Sum is: "<<s2<<endl;
    
}