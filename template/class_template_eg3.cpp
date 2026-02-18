//program to demonstrate default value for template arguments:
#include<iostream>
using namespace std;

//here we can use class T or typename T and so on for U.
template <class T, class U = char>
class A
{
    public:
        T x;
        U y;
        A()
        {
            cout<<"Constructor called.\n";
        }
};

int main()
{
    //This will call A<char,char>
    A<char> a;
    return 0;
}
