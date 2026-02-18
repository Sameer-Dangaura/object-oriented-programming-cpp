#include<iostream>
using namespace std;
int main()
{
    int v=20;
    int *p=&v;
    cout<<"value of v:"<<v<<endl;
    cout<<"address stored in p:"<<p<<endl;
    cout<<"value of p:"<<*p<<endl;
    *p=*p+1;
    cout<<"after increment of p:"<<endl;
    cout<<"value of v:"<<v<<endl;
    cout<<"value of p:"<<*p;
    return 0;
}