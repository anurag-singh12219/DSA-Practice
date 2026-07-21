#include<iostream>
using namespace std;
void double_value(int *a, int size)
{
    // for(int i=0;i<size;i++)
    // {
    //     a[i]=a[i]*2;
    // }

    //second method by using pointer
    for(int i=0;i<size;i++)
    {
        *a=*a*2;
        a++;//Allowed
    }
}
int main()
{
    int arr[5]={1,2,3,4,5};
    double_value(arr, 5);
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
}