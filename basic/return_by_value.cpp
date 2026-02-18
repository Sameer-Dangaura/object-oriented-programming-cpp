#include<iostream>
using namespace std;
int sum(int a, int b)
{
    return (a+b);
}
int main()
{
     int x,y,s;
     cout<<"enter two numbers:"<<endl;
     cin>>x>>y;
     s=sum(x,y);
     cout<<"sum:"<<s<<endl;
     return 0;
}