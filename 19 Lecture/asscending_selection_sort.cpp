#include<iostream>
using namespace std;
int main()
{
    int a[5]={8,2,1,5,4};
    int i,j,index;
    for(i=0;i<4;i++)
    {
        bool t=0;
        index=i;
        for(j=index+1;j<5;j++)
        {
            if(a[j]<a[index])
            {
                index=j;
                t=1;
            }
        }
        if(t==1)
        {
            a[i]=a[i]+a[index]; //we cannot use this swapping operation directly
            a[index]=a[i]-a[index];
            a[i]=a[i]-a[index];
        }
    }
    for(i=0;i<5;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;

    // Second method
    int a1[5]={9,6,3,7,1};
    for(i=0;i<4;i++)
    { 
        index=i;
        for(j=index+1;j<5;j++)
    {
        if(a1[j]<a1[index])
        index=j;
    }
    swap(a1[i],a1[index]);
    }
    for(i=0;i<5;i++)
    {
        cout<<a1[i]<<" ";
    }
    cout<<endl;

    // third method by changing at every place har jagahe pr change karega
    int a2[5]={8,2,1,5,4};
    
    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(a2[j]<a2[i])
            swap(a2[i],a2[j]);
        }
    }
    for(i=0;i<5;i++)
    {
        cout<<a2[i]<<" ";
    }

     cout<<endl;
    // by- jo sabse bada he use last me lekar jana he
    int a3[1000],n;
    cout<<"enter size of array: ";
    cin>>n;
    cout<<"enter element in array: ";
    for(i=0;i<n;i++)
    {
        cin>>a3[i];
    }
    for(i=n-1;i>=1;i--)
    {
        index=i;
        for(j=index-1;j>=0;j--)
        {
            if(a3[j]>a3[index])
            index=j;
            
        }
        swap(a3[i],a3[index]);
    }
     for(i=0;i<n;i++)
    {
        cout<<a3[i]<<" ";
    }

}