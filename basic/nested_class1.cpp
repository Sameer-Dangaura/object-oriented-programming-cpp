#include<iostream>
using namespace std;
class A
{
    private:
            class B
            {
                public:
                        void display()
                        {
                            cout<<"Nested class"<<endl;
                        }
            };
            B in;
    public:
            void show()
            {
                in.display();
            }
};
int main()
{
    // A::B out;  // dosent work direct method.
    A out;
    out.show();
    return 0;
}