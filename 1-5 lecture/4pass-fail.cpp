#include<iostream> 
using namespace std;

int main()
{
    int m1, m2, m3, m4, m5; 
    float per;
    
    cout << "Enter Marks of Five Subjects out of 100: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;
    
    per = (m1 + m2 + m3 + m4 + m5) / 5.0; // Division by 5.0 for float result
    
    if (per > 75)
    {
        cout << "Passed By First Division";
    }
    else if (per > 55)
    {
        cout << "Passed By Second Division";
    }
    else if (per > 33)
    {
        cout << "Passed By Third Division";
    }
    else
    {
        cout << "Better Luck Next Time";
    }
}
