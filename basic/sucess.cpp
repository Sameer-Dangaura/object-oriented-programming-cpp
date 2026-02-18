#include<iostream>
#include<string.h>
using namespace std;
void hardwork()
{
    cout<<"1. Always coding"<<endl;
    cout<<"2. Do those things which gonna help u in future"<<endl;
    cout<<"3. learning and developing new algorithm/skill"<<endl;
}
int main()
{
    char name[20];
    cout<<"enter string"<<endl;
    cin>>name;
    if(strcmp(name,"success")==0)
    {
        hardwork();
    }
    return 0;
}