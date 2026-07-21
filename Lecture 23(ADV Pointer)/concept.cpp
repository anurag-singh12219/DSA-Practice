#include<iostream>
using namespace std;
int main(){
    int a =23;
    int *p=&a;
    cout<<a<<endl;
    cout<<*p<<endl;
    cout<<p<<endl;
    cout<<&p<<endl;
    cout<<*&p<<endl;
    cout<<&*p<<endl;


    int arr[5]={1,2,3,4,5};
    cout<<endl<<arr<<endl;
    cout<<&arr<<endl;
    cout<<*arr<<endl;
    cout<<&arr[0]<<endl;
    
}