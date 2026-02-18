#include<iostream>
using namespace std;
int count=0;
int main()
{
    int count=0;
    ::count=1;//set global count to 1;
    count=2;
    cout<<"gobal count :"<<::count<<endl;
    cout<<"local count :"<<count<<endl;
    return 0;
}
