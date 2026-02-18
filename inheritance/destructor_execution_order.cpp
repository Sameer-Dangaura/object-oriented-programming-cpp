#include<iostream>
using namespace std;
class A
{
    public:
            ~A()
            {
                cout<<"destructor A"<<endl;
            }
};
class B: public A
{
    public:
            ~B()
            {
                cout<<"destructor B"<<endl;
            }
};
class C: public B
{
    public:
            ~C()
            {
                cout<<"destructor C"<<endl;
            }
};
int main()
{
    C cc;
    return 0;
}