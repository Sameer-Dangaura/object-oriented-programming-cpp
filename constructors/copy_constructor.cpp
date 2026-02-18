#include<iostream>
using namespace std;

class Rectangle 
{
    int length,breadth;

    public:
            Rectangle(int l, int b): length(l),breadth(b)
            {}

            Rectangle(Rectangle &r)//: length(r.length),breadth(r.breadth)
            {
                length=r.length;
                breadth=r.breadth;
            }

            void show()
            {
                cout<<"length:"<<length<<endl<<"breadth:"<<breadth<<endl;
            }
};

int main()
{
     Rectangle r1(5,6);
    // Rectangle r1=Rectangle(5,6);
    Rectangle r2(r1);
    cout<<"first object:"<<endl;
    r1.show();
    cout<<"second object:"<<endl;
    r2.show();
    return 0;  
}