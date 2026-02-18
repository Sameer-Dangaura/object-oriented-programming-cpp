#include<iostream>
using namespace std;
int & min(int &a,int &b)
{
    if(a<b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
int main()
{
    int x,y;
    cout<<"enter two numbers:"<<endl;
    cin>>x>>y;
    min(x,y)=1;
    cout<<"x:"<<x<<endl<<"y:"<<y<<endl;
    return 0;
}