#include<iostream>
using namespace std;

class Time
{
    int hr, min;

    public:

            Time(int t)
            {
                hr= t/60;
                min= t%60;
            }

            void display()
            {
                cout<<"hour:"<<hr<<endl<<"minute:"<<min<<endl;
            }

            //cast operator:
            operator int()
            {
                //since , T1 is implicit argu. so , hr is T1.hr and so on.
                return ((hr*60)+min);  
            }

};

int main()
{
    Time T1=90;     //Time T1(90); constructor calling will happen
    T1.display();

    int x = T1;   //T1.operator int();
    cout<<"x:"<<x<<endl;
}