#include<iostream>
using namespace std;

void waveform( int arr[][3], int row, int col)
{
    int i, j;
    for(j=0;j<col;j++)
    {
        if(j%2==0)
        {
            for(i=0;i<row;i++)
            {
                cout<<arr[i][j]<<" "; 
            }  
        }
        else
        {
            for(int i=row-1; i>0; i--)
            {
                cout<<arr[i][j]<<" ";
            }
        }
    
    } 
}
int main()
{
    int arr[3][3]={1,2,3,4,5,6,7,8,9};
    waveform(arr, 3, 3);
}