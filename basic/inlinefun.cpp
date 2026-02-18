#include<iostream>
using namespace std;
inline void sum(int a,int b)
{
    int s;
    s=a+b;
    cout<<"sum:"<<s;
}
int main()
{
    int x,y;
    cout<<"enter two number :"<<endl;
    cin>>x>>y;
    sum(x,y);
    return 0;
}