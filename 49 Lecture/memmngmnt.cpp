#include<iostream>
using namespace std;
int main()
{
    int *ptr = new int; // dynamic memory allocation

    *ptr = 42; // assigning value to allocated memory
    cout<<*ptr<<endl;
    cout<<ptr<<endl;


    float *fptr = new float; // dynamic memory allocation for float
    *fptr = 3.14f; // assigning value to allocated memory
    cout<<*fptr<<endl;
    cout<<fptr<<endl;

    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    int *arr = new int[n]; 
    for(int i=0; i<n; i++)
    {
        arr[i] = i+1; // assigning values to array
    }

    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" "; // printing array elements
    }

    //deleting allocated memory
    delete ptr; 
    delete fptr;
    delete[] arr;
}