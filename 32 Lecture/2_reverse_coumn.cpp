#include <iostream>
#include <vector>
#include <algorithm> // For swap()

using namespace std;

int main() {
    int n, m;
    
    // Take matrix dimensions from the user
    cout << "Enter number of rows (n): ";
    cin >> n;
    cout << "Enter number of columns (m): ";
    cin >> m;

    // Declare the 2D matrix
    vector<vector<int>> matrix(n, vector<int>(m));

    // Input matrix elements
    cout << "Enter the matrix elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    // Reverse each column using two pointers (top and bottom)
    for (int col = 0; col < m; col++) {
        int top = 0;
        int bottom = n - 1;

        while (top < bottom) {
            swap(matrix[top][col], matrix[bottom][col]);
            top++;
            bottom--;
        }
    }

    // Print the updated matrix
    cout << "\nMatrix after reversing each column:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}