#include<iostream>
#include<vector>
using namespace std;

bool divide(vector<int>& arr)
{
    int total_sum=0, left_sum=0, right_sum=0;

    for(int num: arr)
    {
        total_sum+=num;
    }

    for(int i=0; i<arr.size()-1; i++)
    {
        left_sum+=arr[i];

        //if(total_sum==2*left_sum)   we can write like this
        //  return 1;
        right_sum=total_sum-left_sum;
        if(left_sum==right_sum)
            return 1;
    }

    return 0;
}

int main(){
    // int arr[1000];
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    vector<int> v(n);
    cout<<"Enter element of array: ";
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }

    cout<<divide(v);
}