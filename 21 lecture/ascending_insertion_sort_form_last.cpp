#include<iostream>
using namespace std;
int main()
{
    int arr[1000], i, n, j;
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter element in array: ";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(i=n-1;i>0;i--)                //we can also use for(i=n-2;i>=0;i--)
    {                                 //                {
        for(j=i;j<n;j++)              //                    for(j=i;j<n;j++)
        {                             //                    {
            if(arr[j]<arr[j-1])       //                       if(arr[j]>arr[j+1])
            {                         //                       {
                swap(arr[j],arr[j-1]);//                          swap(arr[j],arr[j+1]);
            }                         //                       }
            else                          // everything will same
            break;
        }
    }
    cout<<"Array is: ";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}