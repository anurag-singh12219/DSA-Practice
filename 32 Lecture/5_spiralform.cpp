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


// Leetcode : 54 Spiralfoem-
// https://leetcode.com/problems/spiral-matrix/description/

// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& matrix) {
//         vector<int> ans;
//         int row = matrix.size(), col = matrix[0].size();
//         int top = 0, right = col - 1, bottom = row - 1, left = 0;

//         while (top <= bottom && left <= right) {
//             // Traverse from left to right
//             for (int j = left; j <= right; j++) {
//                 ans.push_back(matrix[top][j]);
//             }
//             top++;

//             // Traverse from top to bottom
//             for (int i = top; i <= bottom; i++) {
//                 ans.push_back(matrix[i][right]);
//             }
//             right--;

//             // Traverse from right to left
//             if (top <= bottom) {
//                 for (int j = right; j >= left; j--) {
//                     ans.push_back(matrix[bottom][j]);
//                 }
//                 bottom--;
//             }

//             // Traverse from bottom to top
//             if (left <= right) {
//                 for (int i = bottom; i >= top; i--) {
//                     ans.push_back(matrix[i][left]);
//                 }
//                 left++;
//             }
//         }

//         return ans;
//     } // <- closing bracket of spiralOrder
// };     // <- closing bracket of class Solution
