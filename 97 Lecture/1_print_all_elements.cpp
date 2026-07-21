#include<iostream>
#include<queue>
using namespace std;
int main()
{
    queue<int>q;
    q.push(8);
    q.push(18);
    q.push(28);
    q.push(38);
    q.push(48);

    int n = q.size();
    while(n--)
    {
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
}