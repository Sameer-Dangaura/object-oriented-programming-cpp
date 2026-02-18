#include<iostream>
using namespace std;
class A
{
    public:
            class B
            {
                public:
                        void display()
                        {
                            cout<<"Nested class"<<endl;
                        }
            };
};
int main()
{
    A::B in;  //direct method
    in.display();
    return 0;
}