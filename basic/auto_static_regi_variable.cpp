#include<iostream>
using namespace std;
int g; //global variable initially hold 0.
void test()
{
    static int s; //static variable, initially hold 0.
    register int r; //register variable
    r=5;
    s=s+r*2;
    cout<<"inside test:"<<endl;
    cout<<"g:"<<g<<endl;
    cout<<"r:"<<r<<endl;
    cout<<"s:"<<s<<endl;
}
int main()
{
    int a; //by default automatic variable: or declare as auto.
    g=25;
    a=17;
    test();
    cout<<"Inside main:"<<endl;
    cout<<"a:"<<a<<endl<<"g:"<<g<<endl;
    test();
    return 0;
}