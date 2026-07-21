#include<iostream>
using namespace std;

void colreverse(int arr[][4], int m, int n)
{
    for(int j=0; j<n; j++)
    {  
        int top=0, bottom=m-1;
        while(top<bottom)
        {
            swap(arr[top][j],arr[bottom][j]);
            top++, bottom--;
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<arr[i][j]<<"\t";
        }
        cout<<"\n";
    }
}
int main()
{
    int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
    colreverse(arr, 3, 4);
    
}