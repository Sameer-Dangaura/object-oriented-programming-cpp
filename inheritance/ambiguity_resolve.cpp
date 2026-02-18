#include<iostream>
using namespace std;
class A
{
    public:
            void show()
            {
                cout<<"\n inside A";
            }
};
class B
{
    public:
            void show()
            {
                cout<<"\n inside B";
            }
};
class C: public A, public B
{

};
int main()
{
    C cc;
    cc.A::show();
    cc.B::show();
    return 0;
}