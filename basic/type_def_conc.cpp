#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    typedef int hello;
    cout<<"enter integer number:"<<endl;
    hello i,j,k;
    cin>>i>>j>>k;
    cout<<"you have enter:"<<i<<setw(3)<<j<<setw(3)<<k<<setw(3)<<endl;
    return 0;
}