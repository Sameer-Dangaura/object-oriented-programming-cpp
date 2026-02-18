#include<iostream>
int divide(int a, int b=2)
{
    int r;
    r=a/b;
    return (r);
}
using namespace std;
int main()
{
    cout<<divide(12);
    cout<<endl;
    cout<<divide(20,4);
    return 0;
}