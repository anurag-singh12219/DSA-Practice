#include<iostream>
using namespace std;
int main()
{
    int arr[3][3]={2,4,5,6,7,9,1,4,9}, i, j, index=-1, sum=INT64_MIN, total;
    for(i=0;i<3;i++)
    {
        total=0;
        for(j=0;j<3;j++)
        {
            total+=arr[i][j];
            if(total>sum)
            {
                sum=total;
                index=i;
            }
        }

    }
    cout<<index<<" ";
}