#include<iostream>
using namespace std;
class total
{
    private:
            float princ,time;
            float rate;
            float findinterest()
			{
            return (princ*time*rate)/100;
			}
    
    public:
            void getd(float , float , float);
            float findtotal();
};

//float total::findinterest()
//{
//    return (princ*time*rate)/100;
//}

void total::getd(float p, float t, float r)
{
    princ=p;
    time=t;
    rate=r;
}

float total::findtotal()
{
    return (princ + findinterest());
}

int main()
{
    total td;
    float p,t;
    float r;
    cout<<"enter principle, time and rate"<<endl;
    cin>>p>>t>>r;
    td.getd(p,t,r);
    cout<<"total is :"<<td.findtotal();
    return 0;
}
