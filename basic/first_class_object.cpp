#include<iostream>
using namespace std;
class rectangle
{
    private:
            int length,breadth;
    public:
            void setdata(int l, int b)
            {
                length=l;
                breadth=b;
            }
            void display()
            {
                cout<<"length="<<length<<endl<<"breadth="<<breadth<<endl;
            }
            int findarea()
            {
                return length*breadth;
            }
             int findperimeter()
             {
                 return 2*(length+breadth);
             }
}r;
int main()
{
    // rectangle r;
    r.setdata(5,7);
    r.display();
    cout<<"area="<<r.findarea()<<endl;
    cout<<"perimeter="<<r.findperimeter()<<endl;
    return 0;
}