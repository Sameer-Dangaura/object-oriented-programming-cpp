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

           friend Distance operator +(Distance d1, Distance d2);

            void display()
            {
                cout<<"feet:"<<feet<<endl<<"inch:"<<inch<<endl;
            }
};

Distance operator +(Distance d1, Distance d2)
            {
                Distance d3;
                d3.feet=d1.feet+d2.feet;
                d3.inch=d1.inch+d2.inch;
                d3.feet=d3.feet+d3.inch/12;
                d3.inch=d3.inch%12;
                return d3;
            }

int main()
{
    Distance d1(6,12), d2(4,13), d3;
    d3=d1+d2; //d3=operator+(d1,d2);
    d3.display();
    return 0;
}