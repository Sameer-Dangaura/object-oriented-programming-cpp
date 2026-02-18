#include"iostream"
#include"mul.h" //includes the content of mul.cpp
extern int e; //declaring external variable, whose value is out of program
using namespace std;
int main()
{
    cout<<e<<endl;
    mul(5);
    cout<<e<<endl;
    return 0;
}