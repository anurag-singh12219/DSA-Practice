#include<iostream>
using namespace std;
int main()
{
    int arr[1000],i,n,start,end,key,mid;
    cout<<"Enter size of Array: ";
    cin>>n;
    cout<<"Enter element in Array: ";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter key to find: ";
    cin>>key;
    start=0;
    end=n-1;
    bool found=0;
    while(start<=end)
    { 
        mid=(start+end)/2;    // we have to use mid=start+((end-start)/2)    in case of overlap
        if(arr[mid]==key)
        {
            found=1;
            cout<<"Key is found at: "<<mid;
            break;
        }
        else if(arr[mid]>key)
        {
            end=mid-1;
        }
        else
        {
            start=mid+1;
        }
    }
    if(found==0)
    {cout<<"key not found";}
}