#include<iostream>
using namespace std;

class Rectangle 
{
    int length,breadth;

    public:
            Rectangle(int l, int b):length(l),breadth(b)
            {}

            void show()
            {
                cout<<"length:"<<length<<endl<<"breadth:"<<breadth<<endl;
            }
};

int main()
{
    // Rectangle r1(5,6);
    Rectangle r1=Rectangle(5,6);
    r1.show();
    return 0;  
}