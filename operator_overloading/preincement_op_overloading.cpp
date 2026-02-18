//Pre-increment operator overloading using member function:

#include<iostream>
using namespace std;

class rectangle
{
    int length,breadth;

    public:
            rectangle(int len, int bread) :length(len), breadth(bread)
            {}

            void operator ++()
            {
                ++length;
                ++breadth;
            }

            void display()
            {
                cout<<"length:"<<length<<endl<<"breadth:"<<breadth<<endl;
            }
};

int main()
{
    rectangle r1(5,6);
    ++r1;   //equivalent to r1.operator++();
    r1.display();
    return 0;
}