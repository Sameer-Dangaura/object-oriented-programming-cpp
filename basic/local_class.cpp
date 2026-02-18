#include<iostream>
using namespace std;
void fun()
{
    class A
    {
        int a,b;
        public:
                void show()
                {
                    cout<<"enter two numbers:"<<endl;
                    cin>>a>>b;
                    cout<<"you enter: "<<a<<" "<<b<<endl;
                }
    };
    A aa;
    aa.show();
}

int main()
{
    fun();
    return 0;
}