#include<iostream>
using namespace std;
void swap(int a, int b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
    cout<<"after swaping :"<<endl;
    cout<<"a:"<<a<<endl;
    cout<<"b:"<<b<<endl;
}
int main()
{
    int x=2, y=3;
    cout<<"passing a=x and b=y :"<<endl;
    swap(x,y);
    return 0;
}