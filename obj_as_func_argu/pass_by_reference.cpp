#include<iostream>
using namespace std;
class dis
{
    int feet,inches;
    public:
           void setd(int f, int i)
           {
            feet=f;
            inches=i;
           }
           void display()
           {
            cout<<"feet:"<<feet<<endl<<"inches:"<<inches<<endl;
           }
           void adddistance(dis &d1, dis &d2)
           {
            d1.feet=15;
            feet=d1.feet+d2.feet;
            inches=d1.inches+d2.inches;
            feet=feet+inches/12;  
            inches=inches%12;   //takes remainder.
           }
};
int main()
{
    dis d1,d2,d3;
    d1.setd(10,20);
    d2.setd(2,3);
    d3.adddistance(d1,d2);
    cout<<"d1:"<<endl;
    d1.display();   //since, the value of d1.feet is overwritten in function call 'd3.adddistance(d1,d2)' so you will not see d1.feet = 10. 
    cout<<"d2:"<<endl;
    d2.display();
    cout<<"d3:"<<endl;
    d3.display();
    return 0;
}
