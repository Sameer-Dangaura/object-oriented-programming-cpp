#include<iostream>
using namespace std;

class Triangle
{
    int base, height; 
    float area;

    public:
            Triangle(int b, int h)
            {
                base=b;
                height=h;
                area=0.5*base*height;
            }
             
            void display()
            {
                cout<<"base:"<<base<<endl<<"height:"<<height<<endl<<"area of triangle:"<<area<<endl;
            }

            int getBase()
            {
                return base;
            }
            
            int getHeight()
            {
                return height;
            }
};

class Rectangle
{
    int length, breadth, area;

    public:
            void output()
            {
                cout<<"lenght:"<<length<<endl<<"breadth:"<<breadth<<endl<<"area of rectangle:"<<area<<endl;
            }

            //constructor for conversion
            Rectangle(Triangle t)
            {
                length=t.getBase();
                breadth=t.getHeight();
                area=length*breadth;
            }
};



int main()
{
    Triangle t(10,20);
    Rectangle r = t;  //triangle to rectangle; //here, Rectangle r(t); since t(10,20)
                      
    t.display();
    r.output();
    return 0;
}