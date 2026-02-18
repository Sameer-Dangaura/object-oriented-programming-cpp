#include<iostream>
using namespace std;
class A
{
    int x;
    public:
            void getdata()
            {
                cout<<"enter x:"<<endl;
                cin>>x;
            }
            void display()
            {
                cout<<"x:"<<x<<endl;
            }
};
class B
{
    int y;
    A aa;   //this is containership , object of A is in class B
    public:
            void getdata()
            {
                cout<<"enter y:"<<endl;
                cin>>y;
                aa.getdata();
            }
            void display()
            {
                cout<<"y:"<<y<<endl;
                aa.display();
            }
};
int main()
{
    B bb;
    bb.getdata();
    bb.display();
    return 0;
}