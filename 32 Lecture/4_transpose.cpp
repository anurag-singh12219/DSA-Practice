#include<iostream>
using namespace std;
int main()
{
    int a[4][4], b[4][4], i , j;
    cout<<"Enter 4*4 Matrix: ";
    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }

    for(i=0;i<4;i++)
    {
        for(j=i+1;j<4;j++)
        {
            swap(a[i][j],a[j][i]);
        }
    }

    cout<<"Transpose of a matrix:\n";
    for(i=0; i<4; i++)
    {
        for(j=0; j<4; j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }
}


// GFG - Transpose of Matrix
// https://www.geeksforgeeks.org/problems/transpose-of-matrix-1587115621/1?utm_source=geeksforgeeks&utm_medium=ml_article_practice_tab&utm_campaign=article_practice_tab

// class Solution {
//   public:
//     // Function to find transpose of a matrix.
//     void transpose(vector<vector<int>>& mat, int n) {
//         // code here
//         for(int i=0; i<n-1;i++)
//         {
//             for(int j=i+1;j<n;j++)
//             {
//                 swap(mat[i][j],mat[j][i]);
//             }
//         }
//     }
// };