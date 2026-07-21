#include<iostream>
#include<stack>
using namespace std;

int main()
{
    stack<int>s;
    s.push(3);
    s.push(9);
    s.push(6);
    s.push(7);
    s.push(8);
    s.push(1);
    cout<<s.size()<<endl;
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.size()<<endl;
    cout<<s.top()<<endl;
    cout<<s.empty()<<endl;
}