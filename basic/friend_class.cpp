#include<iostream>
using namespace std;

class A
{
    int x;

    public:
            void setd(int d)
            {
                x=d;
            }

            friend class B;
};

class B
{
    public:
            void show(A a)
            {
                cout<<"x:"<<a.x<<endl;
            }
};

int main()
{
    A a;
    a.setd(10);
    cout<<"showing in class B value of x:"<<endl;
    B b;
    b.show(a);
    return 0;
}