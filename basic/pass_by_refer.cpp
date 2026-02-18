#include<iostream>
using namespace std;
void swap(int &a, int &b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
    cout<<"after swaping:"<<endl;
}
int main()
{
    int x=2, y=3;
    cout<<"passing by reference:"<<endl;
    swap(x,y);
    cout<<"x:"<<x<<endl<<"y:"<<y<<endl;
    return 0;
}