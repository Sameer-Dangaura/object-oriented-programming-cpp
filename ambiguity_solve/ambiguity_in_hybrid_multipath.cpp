//Program to remove ambuguity in hybrid multipath inheritance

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
class B: virtual public A
{
    public:
            void display1()
            {
                cout<<"inside class B"<<endl;
            }
};
class C: virtual public A
{
    public:
            void display2()
            {
                cout<<"inside class C"<<endl;
            }
};
class D: public B, public C
{
    public:
            void display3()
            {
                cout<<"inside class D"<<endl;
            }
};
int main()
{
    D dd;
    dd.display();
    dd.display1();
    dd.display2();
    dd.display3();
    return 0;
}



//Let's understand what will happen if we do not make classes virtual:
/*
                -----
                | A |={ display() function }
                -----
                  |
               ___|___
               |      |
            -----    -----
            | B |    | C |
            -----    -----
              |        |
              |________|
                   |
                   |
                 -----
                 | D |=> will get display() from 'B' and display() from 'C', which is ambigious.
                 ----- 

 
sol: So, for that we have to make virtual classes to 'B' and 'C' and then the class 'D' will access display() function directly from class 'A'.
*/