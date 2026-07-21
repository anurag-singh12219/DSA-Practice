#include<iostream>
using namespace std;
void fun(int *ptr)
{
    *ptr++;
}


int main() {
    int n =10;
    int *p = &n;        // pointer to integer
    int **p2 = &p;     // pointer to pointer to integer

    cout<<p<<endl;
    fun(p);
    cout<<*p<<endl;
    cout<<p<<endl;  
}