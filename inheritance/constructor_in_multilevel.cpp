#include<iostream>
using namespace std;

class A
{
    protected:
                int x;

    public:
            A(int a)
            {
                x=a;
            }

            void display1()
            {
                cout<<"x:"<<x<<endl;
            }
};

class B: public A
{
    protected:
            int y;
    public:
            B(int a,int b): A(a)
            {
                y=b;
            } 

            void display2()
            {
                cout<<"y:"<<y<<endl;
            }
};

class C: public B
{
    int z;
    public:
            C(int a, int b, int c): B(a,b)
            {
                z=c;
            }
            void display3()
            {
                cout<<"z:"<<z<<endl;
            }
};

int main()
{
    C cc(1,2,3);
    cc.display1();
    cc.display2();
    cc.display3();
    return 0;
}