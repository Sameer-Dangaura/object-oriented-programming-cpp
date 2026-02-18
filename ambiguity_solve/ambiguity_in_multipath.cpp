#include<iostream>
using namespace std;
class A
{
    public:
            void display()
            {
                cout<<"inside class A"<<endl;
            }
};
class B
{
    public:
            void display()
            {
                cout<<"inside class B"<<endl;
            }
};
class C : public A, public B
{
    public:
            void display()
            {
                cout<<"inside class C"<<endl;
                // A::display();
                // B::display();
            }
};
int main()
{
    C cc;
    cc.display();
    cc.B::display();
    cc.A::display();
    return 0;
}