#include<iostream>
using namespace std;
class A
{
    public:
            A()
            {
                cout<<"\n this is constructor A";
            }
           
}; 
class B : public A
{
    public:
            B():A()
            {
                cout<<"\n this is constructor B";
            }

};
class C: public B
{
    public:
            C():B()
            {
                cout<<"\n this is constructor C";
            }

};
int main()
{
    C cc;
    return 0;
}