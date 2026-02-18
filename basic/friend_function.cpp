#include<iostream>
using namespace std;
class Demo
{
    int a,b;
    public:
            void getd()
            {
                cout<<"enter two number:"<<endl;
                cin>>a>>b;
                cout<<"a:"<<a<<endl<<"b:"<<b<<endl;
            }
            //friend function declaration
            friend int sum(Demo);
};
//friend function defination
int sum (Demo aa)
{
    return (aa.a+aa.b);
}

int main()
{
    Demo aa;
    aa.getd();
    cout<<"sum:"<<sum(aa);
    return 0;
}