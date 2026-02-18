#include<iostream>
using namespace std;
const int MAX=10;
class employee
{
    int sal, id;
    public:
           void getd();
           void display();
};
void employee:: getd()
{
    cout<<"enter salary and id of employee:"<<endl;
    cin>>sal>>id;
}
void employee:: display()
{
    cout<<"salary:"<<sal<<endl<<"id:"<<id<<endl;
}
int main()
{
    employee e[MAX];
    int n=0;
    char ans;
    cout<<"enter details of employee:"<<endl;
    do{
        e[n++].getd();
        cout<<"Do you want to enter more if yes enter y or another for no:"<<endl;
        cin>>ans;
    }while(ans =='y');
    cout<<"Details you have provided of employee:"<<endl;
    for(int i=0;i<n;i++)
    {
         e[i].display();
    }
    return 0;
}
