#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
int main()
{
    int m[5],i,l;
    float t=0.0,p;
    char s[5][20]={"maths","eng","his","eco","sci"};//we containing string so donot forget
    cout<<"enter marks of maths, english, history, economics, science"<<endl;
    for(i=0;i<=4;i++)
    {
        cin>>m[i];
    }
    cout<<"subject"<<setw(20)<<"marks"<<endl;
    cout<<"----------------------------------"<<endl;
    for(i=0;i<=4;i++)
    {
        l=strlen(s[i]);
        cout<<s[i]<<setw(24-l)<<m[i]<<endl;
     
    }
    for(i=0;i<=4;i++)
    {
           t=t+m[i];
    }
    cout<<"----------------------------------"<<endl;
    p=(t)/5;
    cout<<"total"<<setw(20)<<t<<endl;
    cout<<"percentage"<<setw(15)<<setprecision(2)<<p<<endl;
    return 0;

}