#include<iostream>
using namespace std;
class sum
{
    public:
    int a,b,s;
    public:
    void getdata()
    {
        cout<<"enter any two variables"<<endl;
        cin>>a>>b;
    }
    void setdata();
    void display();
};
void sum::setdata()
{
    s=a+b;
}
void sum::display()
{
    cout<<"the sum is :"<<s;
}
int main()
{
    sum s1;
    s1.getdata();
    s1.setdata();
    s1.display();
    return 0;
}