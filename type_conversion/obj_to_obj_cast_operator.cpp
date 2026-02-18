#include<iostream>
using namespace std;

class Rectangle
{
    int length, breadth, area;

    public:
            Rectangle(int l, int b)
            {
                length=l;
                breadth=b;
                area=length*breadth;
            }

            void output()
            {
                cout<<"lenght:"<<length<<endl<<"breadth:"<<breadth<<endl<<"area:"<<area<<endl;
            }

};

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

            //casting operator
            operator Rectangle()
            {
                Rectangle temp(base,height); //constructor called happened to Rectangle so we defined Rectangle class 1st; 
                return temp;    //implicitly returning;
            }
};



int main()
{
    Triangle t(10,20);
    Rectangle r = t;  //triangle to rectangle; //here, t.operator Rectangle();
                      
    t.display();
    r.output();
    return 0;
}