#include<iostream>
using namespace std;

template <typename t>
t multiply(t x, t y)
{
    return x*y;
}

int main()
{
    cout<<multiply(23,5)<<endl;
    return 0;
}