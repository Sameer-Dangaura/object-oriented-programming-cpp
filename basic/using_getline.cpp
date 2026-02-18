#include<iostream>
using namespace std;
int main()
{
    string name;
    char add[20];
    cout<<"enter name:"<<endl;
    getline(cin,name);
    cout<<"enter address:"<<endl;
    cin.getline(add,20);
    cout<<"Hello "<<name<<endl<<"and you are from "<<add<<endl;
    return 0;
}