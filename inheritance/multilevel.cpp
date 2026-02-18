#include<iostream>
using namespace std;
class A
{
    protected:
             int roll;

    public:
            void getroll()
            {
                cout<<"\n enter roll number:";
                cin>>roll;
            }
};
class B: public A
{
    protected:
             int sub1, sub2;
            
    public:
            void getmarks()
            {
                cout<<"\n enter marks of 2 subjects:";
                cin>>sub1>>sub2;
            }
};
class C: public B
{
    public:
            void total_marks()
            {
                cout<<"\n total marks ="<<sub1+sub2;

                // cout<<"\n enter another roll no. also:";
                // cin>>roll;
                // getroll();           
                //this above commented part used to show that we can access protected dm 
                //also from base class i.e. we can use inside that derived class but we 
                //cannot use that  roll i.e. protected in int main() function.
            }
};

int main()
{
    C aa;
    aa.getroll();
    aa.getmarks();
    aa.total_marks();
    return 0;
}