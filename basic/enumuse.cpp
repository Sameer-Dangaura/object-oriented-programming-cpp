#include<iostream>
using namespace std;
enum days{SUN=1,MON,TUES,WED,THURS,FRI,SAT};
int main()
{
    
    int today=SUN;
    switch(today)
    {
        case 2:
               cout<<"this is monday"<<endl;
               break;
        
        default:
                cout<<"not monday"<<endl;
    }
    return 0;
}