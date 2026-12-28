#include<iostream>
using namespace std;
int main()
{
    //first method
    char arr[]={'a','p','p','l','e'};
    for(int i=0; i<5; i++)
    cout<<arr[i];

    //second method
    cout<<endl;
    char arr1[10];
    for(int i=0;i<5;i++)
    cin>>arr1[i];
    for(int i=0; i<5; i++)
    cout<<arr1[i];

    //third method
    cout<<endl;
    char arr2[10];
    cin>>arr2;
    cout<<arr2;

    string s;    
    cin>>s;
    cout<<s;


    return 0;
}