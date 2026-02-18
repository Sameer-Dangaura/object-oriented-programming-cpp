#include<iostream>
using namespace std;
class A
{   public:
    char name[20];
    long int mbl_no;
    void show()
    {
        cout<<"Name:"<<name<<endl<<"mobile no.:"<<mbl_no<<endl;
    }
}cc;
int main()
{
    A aa={"Sameer",98};
    A bb={"Dipak",97};
    cout<<"1st obj:"<<endl;
    aa.show();

    cout<<"2nd obj:"<<endl;
    bb.show();

    cc.mbl_no=96;
    cout<<"3rd obj:"<<endl;
    cout<<"mobile no.:"<<cc.mbl_no<<endl;
    return 0;
}