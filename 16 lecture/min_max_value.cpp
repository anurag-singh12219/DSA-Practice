#include<iostream>
using namespace std;
int main()
{
    int arr[5]={3,5,1,9,7};
    int ans = INT32_MAX;
    // min value
    for(int i=0;i<5;i++)
    {
        if(arr[i]<ans)
        ans=arr[i];
    }
    cout<<ans<<endl;

    // max value
    ans = INT32_MIN;
    for(int i=0;i<5;i++)
    {
        if(arr[i]>ans)
        ans=arr[i];
    }
    cout<<ans<<endl;
}