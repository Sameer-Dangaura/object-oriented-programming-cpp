// here we used override keyword , it is not necessary . But 
// it is good practice ;
#include<iostream>
using namespace std;
class A
{
    public:
            virtual void display()
            {
                cout<<"class A"<<endl;
            }
};
class B : public A
{
    public:
            void display() override
            {
                cout<<"class B"<<endl;
            }
};
class C : public A
{
    public:
            void display() override
            {
                cout<<"class C"<<endl;
            }
};

int main()
{
    A aa1, *aa2;
    B bb;
    C cc;

    aa2 = &cc;
    aa2->display();

    aa2 = &aa1;
    aa2->display();

    aa2 = &bb;
    aa2->display();

    return 0;
}