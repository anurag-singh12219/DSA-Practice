#include<iostream>
using namespace std;
int main()
{
    char c[]="GATE2025";
    char *p=c;
    cout<<p+p[3]-p[1];   // p[3] = 'E' (ASCII 69), p[1] = 'A' (ASCII 65), so p + 69 - 65 = p + 4 =imagine address starts from 100 then 100+4*1=104  1 byte for char
}