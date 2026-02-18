#include<iostream>
#include<iomanip>
using namespace std;
struct employee
{
    private:
           int x,y;
    public:
           void getdata()
           {
            cout<<"enter two numbers:"<<endl;
            cin>>x>>y;
           }
           void display()
           {
            cout<<"you have entered "<<x<<setw(2)<<y<<endl;
           }
};
int main()
{
    employee e;
    e.getdata();
    cout<<"Displaying two number:"<<endl;
    e.display();
    return 0;
}