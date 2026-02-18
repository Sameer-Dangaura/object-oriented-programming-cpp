#include<iostream>
using namespace std;

class Rectangle 
{
    int l,b;

    public:
            Rectangle():l(0),b(0)
            {}

            void show()
            {
                cout<<"length:"<<l<<endl<<"breadth:"<<b<<endl;
            }
};

int main()
{
    Rectangle r1;
    r1.show();
    return 0;  
}