#include<iostream>
using namespace std;

int main()
{
    int arr1[3][3], arr2[3][3], i, j;

    cout<< "Enter 9 elements in 3*3 array 1: ";
    for(i = 0; i <3; i++){
        for(j = 0; j < 3; j++) {
            cin >> arr1[i][j];
        }
    }    

    cout<< "Enter 9 elements in 3*3 array 1: ";
    for(i = 0; i <3; i++)
        for(j = 0; j < 3; j++) {
            cin >> arr2[i][j];
        }


    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++) {
            arr1[i][j]=arr1[i][j]+arr2[i][j];
            }
    }

    cout<<"Addition of Array 1 and Array2: ";
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++) {
            cout<<arr1[i][j]<<" ";
            }
    }

}





