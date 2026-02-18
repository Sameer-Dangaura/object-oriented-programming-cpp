//Pre-increment operator overloading using friend function:

#include<iostream>
using namespace std;

class rectangle
{
    int length,breadth;

    public:
            rectangle(int len, int bread) :length(len), breadth(bread)
            {}

           friend rectangle operator ++(rectangle &r1);

            void display()
            {
                cout<<"length:"<<length<<endl<<"breadth:"<<breadth<<endl;
            }
};

rectangle operator ++(rectangle &r1)
{
    ++r1.length;
    ++r1.breadth;
}

int main()
{
    rectangle r1(5,6);
    ++r1;   //equivalent to operator++(r1);
    r1.display();
    return 0;
}