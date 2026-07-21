#include<iostream>
using namespace std;
int main()
{
    int x,y,z,a;
    cin>>x,y,z,a;
    int ****ptr = new int ***[x];
    for(int i=0; i<x; i++)
    {
        ptr[i]= new int **[y];
        for(int j = 0; j<y; j++)
        {
            ptr[i][j] = new int *[z];
            for(int k = 0; k<z; k++)
            {
                ptr[i][j][k] = new int [a];
            }
        }
    }

    for(int i=0; i<x; i++)
    {
        for(int j=0; j<y; j++)
        {
            for(int k=0; k<z; k++)
            {
                for(int l=0; l<a; l++)
                {
                    cin>>ptr[i][j][k][l];
                }
            }   
        }
    }

    for(int i=0; i<x; i++)
    {
        for(int j=0; j<y; j++)
        {
            for(int k=0; k<z; k++)
            {
                for(int l=0; l<a; l++)
                {
                    cout<<ptr[i][j][k][l]<<" ";
                }
                cout<<endl;
            }   
            cout<<endl;
        }
        cout<<endl;
    }  
    
    for(int i=0; i<x; i++)
    {
        for(int j=0; j<y; j++)
        {
            for(int k=0; k<z; k++)
            {
                delete [] ptr[i][j][k];
            }
            delete [] ptr[i][j];
        }
        delete [] ptr[i];
    }
}