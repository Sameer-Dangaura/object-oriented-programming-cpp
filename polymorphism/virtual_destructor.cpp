//Program using virtual destructor base class and non-virtual destructor base class
#include<iostream>
using namespace std;
//using non-virtual destructor base class
class Base1
{
    public:
            ~Base1()
            {
                cout<<"Base1 destructor"<<endl;
            }
};
class Derived1 : public Base1
{
    public:
            ~Derived1()
            {
                cout<<"Derived1 destructor"<<endl;
            }
};

//using virtual destructor base class
class Base2
{
    public:
           virtual ~Base2()
            {
                cout<<"Base2 destructor"<<endl;
            }
};
class Derived2 : public Base2
{
    public:
            ~Derived2() override
            {
                cout<<"Derived2 destructor "<<endl;
            }
};

int main()
{
    cout<<"non-virtual:"<<endl;
    Base1 *b1 = new Derived1;
    cout<<"Base1 pointer object is created and destructed :"<<endl;
    delete b1;

    cout<<"\nvirtual:"<<endl;
    Base2 *b2 = new Derived2;
    cout<<"Base2 pointerr object is created and destructed :"<<endl;
    delete b2;

    return 0;
}