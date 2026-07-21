#include<iostream>
using namespace std;
int main()
{
    int n, m;
    cin>>n>>m;

    int **ptr = new int*[n]; // dynamic memory allocation for array of pointers

    //creating a 2D array
    for(int i=0; i<n; i++)
    {
        ptr[i] = new int[m]; // dynamic memory allocation for each row
    }

    //assigning values to 2D array
    for(int i=0; i<n; i++)  
    {
        for(int j=0; j<m; j++)
        {
            cin>>ptr[i][j];
        }
    }

    //printing 2D array
    for(int i=0; i<n; i++)      
    {
        for(int j=0; j<m; j++)
        {
            cout<<ptr[i][j]<<" ";
        }
        cout<<endl;
    }

    //releasing allocated memory
    for(int i=0; i<n; i++)
    {
        delete[] ptr[i]; // deleting each row
    }

    delete [] ptr; // deleting array of pointers
}