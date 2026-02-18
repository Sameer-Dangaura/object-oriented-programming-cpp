#include<iostream>
using namespace std;
class rectangle
{
    private:
            int l,b;
    public:
            void setdata(int , int );
            void display();
};
inline void rectangle::setdata(int a, int c)
{
    l=a;
    b=c;
}
void rectangle::display()
{
    cout<<"length:"<<l<<endl<<"breadth:"<<b<<endl;
}
int main()
{
    rectangle r;
    r.setdata(5,7);
    r.display();
    return 0;
}