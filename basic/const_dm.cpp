#include<iostream>
using namespace std;
class A
{
    const int x;
    public:
            A (int a) : x(a) {};

            void show()
            {
                cout<<"x:"<<x<<endl;
            }
};

int main()
{
    A aa(1);
    aa.show();
    return 0;
}