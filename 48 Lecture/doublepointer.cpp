#include<iostream>
using namespace std;

int main()
{
    int i = 5;
    int* p = &i;        // pointer to integer
    int** pp = &p;     // pointer to pointer to integer

    cout << "Value of i: " << i << endl;               // Output: 5
    cout << "Value via single pointer *p: " << *p << endl; // Output: 5
    cout << "Value via double pointer **pp: " << **pp << endl; // Output: 5

    // Modifying the value of i using double pointer
    **pp = 10;

    cout << "New value of i after modification via **pp: " << i << endl; // Output: 10

    return 0;
}