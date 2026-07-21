#include<iostream>
using namespace std;

void colwise(int arr[][3], int row, int col)
{
    for(int i=0; i<col;i++)
    {
        for(int j=0;j<row;j++)
        {
            cout<<arr[j][i]<<" ";
        }
    }
}

int main()
{
    int arr[2][3]={1,2,3,4,5,6};
    for(int i=0; i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
        }
    }

    cout<<endl;
    colwise(arr, 2, 3);
}

