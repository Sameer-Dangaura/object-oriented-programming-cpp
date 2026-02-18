#include<iostream>
using namespace std;

class Rectangle
{
    int length,breadth;

    public:
            Rectangle();
           
            Rectangle(int , int );
        
            Rectangle(Rectangle &r)
            {  
                 //copy constructor
                length=r.length;
                breadth=r.breadth;
            }

            void show();
};

Rectangle:: Rectangle()
            {   //Default constructor
                length=0;
                breadth=0;
            }

Rectangle:: Rectangle(int l, int b)
            {   //Parametrized constructor
                length=l;
                breadth=b;
            }

void Rectangle::show()
{
    cout<<"length:"<<length<<endl<<"breadth:"<<breadth<<endl;
}

int main()
{
    Rectangle r1;
    Rectangle r2(2,3);
    Rectangle r3(r2);
    cout<<"Default constructor:"<<endl;
    r1.show();
    cout<<"Parameterized constructor:"<<endl;
    r2.show();
    cout<<"copy constructor:"<<endl;
    r3.show();
    return 0;
}