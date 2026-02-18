#include<iostream>
using namespace std;
int count=0;

class A
{
    public:
            A()
            {
                count++;
                cout<<"constructor created:"<<count<<endl;
            }

            ~A()
            {
                count--;
                cout<<"desturctor destroyed and remaining object:"<<count<<endl;
            }
};

int main()
{
    A aa,bb,cc;
    {
        A dd;
    }//lifetime of dd is finished in this line
    return 0;
}