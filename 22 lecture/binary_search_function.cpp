#include<iostream>
using namespace std;
int binarysearch(int arr[], int n, int key)
{
    int start=0, end=n-1,mid;
    while(start<=end)
    {
        mid=(start+end)/2;
        if(arr[mid]==key)
        {
            return mid;
        }
        else if(key<arr[mid])
        {
            end=mid-1;
        }
        else 
            start=mid+1;
    }
    return -1;
}

int main()
{
    int arr[100],n,key,i;
    cout<<"Enter Size Of Array: ";
    cin>>n;
    cout<<"Enter "<<n<<" elements: \n";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter the key to be searched: ";
    cin>>key;
    cout<<"key is at: "<<binarysearch(arr,n,key);
    return 0;
}