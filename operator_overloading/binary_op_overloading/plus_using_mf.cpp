#include<iostream>
using namespace std;

class Distance
{
    int feet, inch;

    public:
            Distance(): feet(0), inch(0)
            {}

            Distance(int f, int i): feet(f), inch(i)
            {}

            Distance operator +(Distance d2)
            {
                Distance d3;
                d3.feet=feet+d2.feet;
                d3.inch=inch+d2.inch;

                if(d3.inch>=12)
                {
                    d3.feet++;
                    d3.inch-=12;
                }
                return d3;
            }

            void display()
            {
                cout<<"feet:"<<feet<<endl<<"inch:"<<inch<<endl;
            }
};

int main()
{
    Distance d1(6,9), d2(4,4), d3;
    d3=d1+d2; //d3=d1.operator+(d2);
    d3.display();
    return 0;
}