#include<iostream>
using namespace std;

class operation
{
    int x,y;

    public:
            operation(): x(0), y(0)
            {}
            
            operation(int a, int b): x(a), y(b)
            {}

            operation operator -()
            {
                operation p;
                p.x=-x;    p.y=-y;
                return p; 
            }

            void display()
            {
                cout<<"x:"<<x<<endl<<"y:"<<y<<endl;
            }
};

int main()
{
    operation o1(2,3), o2;
    o2=-o1;
    o2.display();
    return 0;
}