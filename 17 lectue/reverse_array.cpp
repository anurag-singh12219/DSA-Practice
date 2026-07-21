#include<iostream>
using namespace std;
int main()
{
    int arr1[6]={1,2,3,4,5,6};

    // first method
    int i=5,j=0, temp[6];
    while(i>=0)
    {
        temp[j]=arr1[i];
        j++;
        i--;
    }
     i=0, j=0;
    while(i<6)
    {
       arr1[i]=temp[j];
       i++;
       j++;
    }
    i=0;
    while(i<6)
    {
        cout<<arr1[i]<<" ";
        i++;
    }
    cout<<endl;
    // second method
    int arr2[6]={1,2,3,4,5,6};
    int start=0, end=5;
    while(start<end)
    {
        swap(arr2[start],arr2[end]);
        start++;
        end--;
    }
    for(i=0;i<6;i++)
    {
        cout<<arr2[i]<<" ";
    }

}