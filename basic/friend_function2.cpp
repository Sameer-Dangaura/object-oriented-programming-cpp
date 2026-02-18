#include<iostream>
using namespace std;

class beta;
class alpha
{
    int data;
    friend int total(alpha,beta);
    public:
            void setd(int d)
            {
                data=d;
                cout<<"data:"<<data<<endl;
            }
};

class beta
{
    int data;
    public:
            void setd(int d)
            {
                data=d;
                cout<<"data:"<<data<<endl;
            }

            friend int total(alpha,beta);
};

int total(alpha a, beta b)
{
    return (a.data+b.data);
}

int main()
{
    alpha a;
    cout<<"alpha:"<<endl;
    a.setd(10);
    beta b;
    cout<<"beta:"<<endl;
    b.setd(20);
    cout<<"total sum of data:"<<total(a,b);
    return 0;
}