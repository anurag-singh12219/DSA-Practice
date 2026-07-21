#include<iostream>
using namespace std;
int main()
{
    int arr[5]={2,4,3,8,5};
    cout<<arr<<endl;
    cout<<arr+1<<endl;
    cout<<arr+4<<endl;
    cout<<*arr<<endl;
    cout<<*(arr+1)<<endl;
    cout<<*(arr+4)<<endl;

    cout<<endl;
    int arr1[5]={10,20,30,40,50};
    int *p;
    p=arr1;
    cout<<p<<endl;
    cout<<p+1<<endl;
    cout<<*p<<endl;
    cout<<*(p+3)<<endl;
    
    // pointer ki bhut bhadiya property hoti he jisse hm array ko print kr skte he
    for(int i=0;i<5;i++)
    {
        cout<<*p<<" ";
        p++;
    }

    //but array ko direct nhi print kra skte
    // for(int i=0;i<5;i++)
    // {
    //     cout<<*arr1<<" ";
    //     arr1++;
    // }   //ye error dega
}