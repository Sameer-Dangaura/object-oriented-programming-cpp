#include<iostream>
using namespace std;

class Time 
{
    int hr,min;

    public:
            Time(int h, int m): hr(h), min(m)
            {}

            int operator <(Time t2)
            {
                int ft, st;   //ft=first time  ,and //st=second time
                ft=hr*60+min;  //converting into minute
                st=t2.hr*60+t2.min;

                if(ft<st)
                    return 1;
                else
                    return 0; 
            }

};

int main()
{
    Time t1(3,55), t2(4,44);

    if(t1<t2)
        cout<<"t1 is less than t2"<<endl;
    else
        cout<<"t1 is greater than t2 or equal"<<endl;

    return 0;
}