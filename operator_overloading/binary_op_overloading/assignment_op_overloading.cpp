#include<iostream>
using namespace std;

class Marks
{
    int m1, m2;

    public:
            Marks(): m1(0), m2(0)
            {}

            Marks(int i, int j): m1(i), m2(j)
            {}

            void operator =( Marks & M2)
            {
                m1=M2.m1;
                m2=M2.m2;
            }

            void display()
            {
                cout<<"m1:"<<m1<<endl<<"m2:"<<m2<<endl;
            }
};

int main()
{
    Marks M1, M2(2,3);
    M1=M2;
    M1.display();
    return 0;
}