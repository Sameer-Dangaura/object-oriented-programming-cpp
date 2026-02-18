#include<iostream>
#include<iomanip>
using namespace std;
struct currency
{
    int rs;
    float ps;

};
int main()
{
    currency c1,c3;
    currency c2={122,56.7};
    cout<<"enter rupee:"<<endl;
    cin>>c1.rs;
    cout<<"enter paisa:"<<endl;
    cin>>c1.ps;
    c3.rs=c1.rs+c2.rs; 
    c3.ps=c1.ps+c2.ps;
    if(c3.ps>=100)
    {
        c3.ps-=100;
        c3.rs++;
    }
    cout<<"rupee of c1:"<<c1.rs<<setw(4)<<" paisa of c1:"<<c1.ps<<endl;
    cout<<"rupee of c2:"<<c2.rs<<setw(4)<<" paisa of c2:"<<c2.ps<<endl;
    cout<<"rupee of c3:"<<c3.rs<<setw(4)<<" paisa of c3:"<<c3.ps<<endl;
    return 0;
}