#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double a=42.123456;
    cout<<"5:"<<setprecision(5)<<a<<endl;
    cout<<"4:"<<setprecision(4)<<a<<setw(4)<<"3:"<<setprecision(3)<<a;
    return 0;
}