// here the object and dm both are dynamic i.e. pointers
// so, we will use destructor to destroy (clean_up obj.) and delete operator to free space 
#include<iostream>
using namespace std;
class A
{
    int *a ;
    public:
            A()
            {
                a = new int(2);
            }

            ~A()
            {
                delete a;
                cout<<"destructor is called"<<endl;
            }
            void display()
            {
                cout<<"a:"<<*a<<endl;
            }
};
 
int main()
{
    A *aa = new A;
    aa->display();
    delete aa;
    return 0;
}