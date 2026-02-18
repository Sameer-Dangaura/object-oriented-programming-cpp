#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int x=3;
    int &y=x;
    cout<<"reference varible:"<<endl;
    cout<<"x:"<<x<<setw(3)<<"y:"<<y<<endl;
    y=y+5;
    cout<<"x:"<<x<<setw(3)<<"y:"<<y<<endl;
    return 0;
}