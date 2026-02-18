#include<iostream>
using namespace std;
int swap(int& m, int& n)
{
    int x=m;
    m=n;
    n=x;
   // cout<<"value after swapping of "<<endl<<"a is "<<m<<endl<<"b is "<<n;
    return 0;
}
int main()
{
    int a=5,b=16;
    cout<<"value before swapping of "<<endl<<"a is "<<a<<endl<<"b is "<<b<<endl;
    swap(a,b);
    cout<<"value after swapping of "<<endl<<"a is "<<a<<endl<<"b is "<<b;
    return 0;
}
