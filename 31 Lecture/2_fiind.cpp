#include<iostream>
using namespace std;

int main()
{
    int arr[5][5], i, j, x, row, col;
    cout << "Enter Size of 2D array (row * col): ";
    cin >> row >> col;

    cout << "Enter elements: ";
    for(i = 0; i < row; i++)
        for(j = 0; j < col; j++) {
            cin >> arr[i][j];
        }

    cout << "Enter item to be searched: ";
    cin >> x;

    for(i = 0; i < row; i++)
        for(j = 0; j < col; j++) {
            if(arr[i][j] == x) {
                cout << "Item is found at position (" << i << ", " << j << ")";
                return 0;
            }
        }

    cout << "Item is not found";

    return 0;
}
