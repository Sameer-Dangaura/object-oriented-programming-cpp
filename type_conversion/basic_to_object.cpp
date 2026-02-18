#include<iostream>
using namespace std;

class Time
{
    int hours, minutes;

    public:
            Time(int t)
            {
                hours=t/60;
                minutes=t%60;
            }

            void display()
            {
                cout<<"Hours:"<<hours<<endl<<"Minutes:"<<minutes<<endl;
            }
};

int main()
{
    int t=90;
    Time T1(t);  //Time T1= t;
    T1.display();
    return 0;
}