#include<iostream>
using namespace std;
class Base
{
    public:
            void display1()
            {
                cout<<"This is Base class"<<endl;
            }
};
class Derived : public Base
{
    public:
            void display2() 
            {
                cout<<"This is Derived class "<<endl;
            }
};
int main()
{
    Base bb1, *bb2;
    Derived dd;
    bb2 = &dd;

    bb1.display1();    //this is valid;

    bb2->display1();      //this is valid;
   // bb2->display2();      //this is invalid , because base_class_pointer_obj. -
                          //only  access directly its own members , not accessible directly derived class members

    dd.display2();     //this is valid as we know...

    return 0;
}