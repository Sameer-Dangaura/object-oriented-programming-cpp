#include<iostream>
int mul(int a, int b)
{
    return (a*b);
}
float mul(float a, float b)
{
    return (a*b);
}
int mul(int a)
{
    return (a*a);
}
using namespace std;
int main()
{
    int p,q;
    cout<<"enter two interger numbers:"<<endl;
    cin>>p>>q;
    float r,s;
    cout<<"enter two float numbers:"<<endl;
    cin>>r>>s;
    cout<<"p*q:"<<mul(p,q)<<endl;
    cout<<"r*s:"<<mul(r,s)<<endl;
    cout<<"p*p:"<<mul(p)<<endl;
    return 0;

}