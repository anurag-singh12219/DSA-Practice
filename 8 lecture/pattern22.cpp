#include<iostream>
using namespace std;
int main()
{
    int row, column;
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" "<<" ";  // we can write as cout<<"  "   two space in one

        for(column=1;column<=row;column=column+1)
        {
            char name='a'+column-1;
            cout<<name<<" ";
        }
    cout<<endl;
    }
   
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" ";      // single space print pyramid

        for(column=1;column<=row;column=column+1)
        {
            char name='a'+column-1;
            cout<<name<<" ";
        }
    cout<<endl;
    }

    // SEcond method
    for(row=1;row<=5;row=row+1)
    {
    
        for(column=1;column<=5-row;column=column+1)
        cout<<" "<<" ";  // we can write as cout<<"  "   two space in one

        for(char name='a';name<='a'+row-1;name=name+1)
        {
            cout<<name<<" ";
        }
    cout<<endl;
    }
   
    for(row=1;row<=5;row=row+1)
    {
        for(column=1;column<=5-row;column=column+1)
        cout<<" ";      // single space print pyramid

        for(char name='a';name<='a'+row-1;name=name+1)
        {
            cout<<name<<" ";
        }
    cout<<endl;
    }
    //third  method
    for (char row = 'a'; row <= 'e'; row++) {
        // Print spaces
        for (int column = 1; column <= 'e' - row; column++) {
            cout << "  "; // Two spaces
        }

        // Print characters
        for (char column = 'a'; column <= row; column++) {
            cout << column << " ";
        }
        cout << endl;
    }

    // Another pyramid using single spaces for alignment
    for (char row = 'a'; row <= 'e'; row++) {
        // Print spaces
        for (int column = 1; column <= 'e' - row; column++) {
            cout << " "; // Single space
        }

        // Print characters
        for (char column = 'a'; column <= row; column++) {
            cout << column << " ";
        }
        cout << endl;
    }

}
