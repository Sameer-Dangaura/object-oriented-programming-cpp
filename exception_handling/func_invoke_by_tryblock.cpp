//function invoked by try block throwing exception.
#include<iostream>
#include<stdexcept>
using namespace std;
void divFunc(int a , int b)
{
    if(b==0)
    {
        throw b;
    }
    float c = float (a)/b;
    cout<<a<<"/"<<b<<"="<<c<<endl;
}
int main()
{
    int x, y;
    cout<<"enter value of x and y:\n";
    cin>>x>>y;
    
    try
    {
        divFunc(x,y);
    }
    catch(int n)
    {
        cerr << "Divide by zero is an exception :b=" << n << '\n';
    }
    
    return 0;
}