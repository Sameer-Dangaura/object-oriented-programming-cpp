#include<iostream>
using namespace std;
class Distance
{
    float feet,inch;
    public:
            Distance(float f, float i): feet(f), inch(i)
            {  
                //constructor to initialize feet and inch
            }   

            void show()const
            {
                cout<<"feet:"<<feet<<endl<<"inch:"<<inch<<endl;
            }
};
int main()
{
    const Distance d(5.0,6.7);   //here obj is initializing as using constructor
    d.show();
    return 0;
}