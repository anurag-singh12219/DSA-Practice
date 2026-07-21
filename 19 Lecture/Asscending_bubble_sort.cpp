#include<iostream>
using namespace std;
int main()
{
      int a[1000], i, j, n;
      cout<<"Enter Size of Array: ";
      cin>>n;
      cout<<"Enter elements in array: ";
      for(i=0;i<n;i++)
      {
        cin>>a[i];
      }
      cout<<"Array before bubble sort: ";
      for(i=0;i<n;i++)
      {
        cout<<a[i]<<" ";
      }
      
      for(i=1;i<n-1;i++)
      {
        bool swapped=0;
        for(j=0;j<n-i;j++)
        {
            if(a[j]>a[j+1])
            {
              swapped=1;
              swap(a[j],a[j+1]);
            }
        }
        if(swapped==0)
        break;
      }
      cout<<"\nArray after bubble sort in asscending order: ";
      for(i=0;i<n;i++)
      {
        cout<<a[i]<<" ";
      }

      // second method
      int a1[1000], n1;
      cout<<"\nEnter Size of Array: ";
      cin>>n1;
      cout<<"Enter elements in array: ";
      for(i=0;i<n1;i++)
      {
        cin>>a1[i];
      }
      cout<<"Array before bubble sort: ";
      for(i=0;i<n1;i++)
      {
        cout<<a1[i]<<" ";
      }
      
      for(i=n1-2;i>=0;i--)
      {
        bool swapped1=1;
        for(j=0;j<=i;j++)
        {
            if(a1[j]>a1[j+1])
            {
              swapped1=1;
              swap(a1[j],a1[j+1]);
            }
        }
        if(swapped1==0)
        break;
      }
      cout<<"\nArray after bubble sort in asscending order: ";
      for(i=0;i<n1;i++)
      {
        cout<<a1[i]<<" ";
      }
// Third method by last 
    int a[5]={6,9,1,4,3},i,j;
    for(i=0;i<4;i++)
    {
      bool swapped=0;
      for(j=4;j>i;j--)
      {
        if(a[j]<a[j-1])
        {
          swapped=1;
          swap(a[j],a[j-1]);
        }
      }
      if (swapped==0)
      break;
    }
    for(i=0;i<5;i++)
    cout<<a[i]<<" ";
}