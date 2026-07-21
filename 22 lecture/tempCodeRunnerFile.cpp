#include<iostream>
using namespace std;
int binarysearch(int arr[], int start, int end, int key)
{
    
    while(start<=end)
    {
        int mid=(start+end)/2;
        if(arr[mid]==key)
        {
            return mid;
        }
        else if(key<arr[mid])
        {
            return binarysearch(arr , start , end=mid-1,key);
        }
        else 
            return binarysearch(arr, start=mid+1, end, key);
    }
    return -1;
}

int main()
{
    int arr[100],n,key,i,start=0,end=n-1;
    cout<<"Enter Size Of Array: ";
    cin>>n;
    cout<<"Enter "<<n<<" elements: \n";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter the key to be searched: ";
    cin>>key;
    cout<<"key is at: "<<binarysearch(arr,start,end,key);
    return 0;
}