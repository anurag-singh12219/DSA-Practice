#include<iostream>
using namespace std;

void spiral(int arr[][4], int row, int col)
{
    int top=0, right=col-1, bottom=row-1, left=0, j, i;
    while(top<=bottom && left<=right)
    {
        for(j=left; j<=right ;j++)
        {
            cout<<arr[top][j]<<" ";
        }
        top++;

        for(i=top; i<=bottom ;i++)
        {
            cout<<arr[i][right]<<" ";
        }
        right--;

        if(top<=bottom)
        {
            for(j=right; j>=left ;j--)
            {
                cout<<arr[bottom][j]<<" ";
            }
            bottom--;
        }

        if(left<=right)
        {
            for(i=bottom; i>=top ;i--)
            {
                cout<<arr[i][left]<<" ";
            }
            left++;
        }
    }
}

int main()
{
    int arr[4][4], i, j;
    cout<<"Enter 4*4 matrix: ";
    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cin>>arr[i][j];
        }
    }

    cout<<"original matrix: \n";
    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cout<<arr[i][j]<<"\t";
        }
        cout<<"\n";
    }

    spiral(arr, 4, 4); 
}
