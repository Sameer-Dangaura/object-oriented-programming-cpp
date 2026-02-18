#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int x,y;
    float z;
    cout<<"enter two numbers:"<<endl;
    cin>>x>>y;
    z=x/y;
    cout<<"without using type casting:"<<endl;
    cout<<"z="<<setprecision(3)<<z<<endl;
    z=float(x)/y;
    cout<<" using type casting:"<<endl;
    cout<<"z="<<setprecision(3)<<z<<endl;
    return 0;
}