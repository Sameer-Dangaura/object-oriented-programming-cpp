#include<iostream>
using namespace std;
class rectangle
{
    private:
            int l,b;
    public:
            void setdata(int a, int c)
            {
                l=a;
                b=c;
            }
            void display();
            int area();
            int perimeter();
}r;
void rectangle::display()
{
    cout<<"length:"<<l<<endl<<"breadth:"<<b<<endl;
}
int rectangle::area()
{
    return l*b;
}
int rectangle::perimeter()
{
    return 2*(l+b);
}
int main()
{
   // rectangle r;
    r.setdata(5,7);
    r.display();
    cout<<"area:"<<r.area()<<endl;
    cout<<"perimeter:"<<r.perimeter();
    return 0;
}