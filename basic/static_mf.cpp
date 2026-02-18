#include<iostream>
using namespace std;
class A
{
    int x;
    static int count;
    public:
            void setd(int a)
            {
                x=a;
                count++;
            }
           static void display()
            {
                cout<<"count="<<count<<endl;
            }
};
 int A::count; //by default, initialize to "0" when 1st obj. called or used by 1st obj.  
int main()
{
    A c1,c2,c3;
    cout<<"Before calling setd:"<<endl;
    A::display();
    c1.setd(1);
    c2.setd(2);
    c3.setd(3);
    cout<<"After calling setd for each obj."<<endl;
    A::display();
    return 0;
}