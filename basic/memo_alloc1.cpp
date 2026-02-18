//simple typed
#include<iostream>
using namespace std;
int main()
{
    int *p;
    p=new int(30);
    cout<<"your have enterd:"<<*p<<endl;
    delete p;
    return 0;

}