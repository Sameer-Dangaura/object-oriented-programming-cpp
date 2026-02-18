#include<iostream>
using namespace std;
void swap(int &, const int &);
void swap(int &a, const int &b)
{
    a=200;
    b=300;
}
int main()
{
    int x=2, y=3;
    cout<<"passing by reference :"<<endl;
    swap(x,y);
    cout<<"x:"<<x<<endl<<"y:"<<y<<endl;
    return 0;
}
