#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int i;
    cout<<"using for:";
    for(i=0;i<=9;++i)//in increment phase of loop pre-incre, post-incre dosent effect, both work as same.
    {
        cout<<setw(3)<<i;
    }
    cout<<endl<<"using while:";
    i=0;
    while(i<=9)
    {
       
        cout<<setw(3)<<i;
        i++;
    }
    return 0;
}