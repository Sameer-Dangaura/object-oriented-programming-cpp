#include<iostream>
using namespace std;
class Polygon  //abstract class
{
    protected:
             int w, h;
            
    public:
           void setvalue(int a, int b)
           {
            w=a;
            h=b;
           }
            
           virtual int area () = 0;
};
class Rectangle : public Polygon   //concrete class
{
    public:
            int area() override
            {
                return ( w * h);
            }
};
class Triangle : public Polygon   //concrete class
{
    public:
            int area() override
            {
                return (w * h)/2;
            }
};
 
int main()
{
    Rectangle rect;
    Triangle tri;
    Polygon *p;

    p = & rect;
    p->setvalue(2,3);
    cout<<"area of rectangle:"<<p->area()<<endl;

    p = & tri;
    p->setvalue(2,3);
    cout<<"area of triangle:"<<p->area();

    return 0;
}