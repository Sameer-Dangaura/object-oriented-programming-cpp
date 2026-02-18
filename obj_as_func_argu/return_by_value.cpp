#include<iostream>
using namespace std;
class complex 
{
    int real,img;
    public:
            void setd(int a, int b)
            {
                real=a;
                img=b;
            }

            void display()
            {
                cout<<real<<"+"<<img<<"i"<<endl;
            }

            complex addcomplex(complex c)
            {
                complex temp;  //here "temporary object" creation is necessary to return. 
                temp.real=real+c.real;  //here only real is of c2
                temp.img=img+c.img;     //here only img is of c2.
                return temp; //returning "temp object" which hold value real and img.
            }
};
int main()
{
    complex c1,c2,c3;
    c1.setd(10,6);
    c2.setd(2,3);
    c3=c2.addcomplex(c1);
    cout<<"c1:"<<endl;
    c1.display();
    cout<<"c2:"<<endl;
    c2.display();
    cout<<"c3:"<<endl;
    c3.display();
    return 0;
}