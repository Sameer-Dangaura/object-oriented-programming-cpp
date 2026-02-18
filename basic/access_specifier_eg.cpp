#include<iostream>
#include<iomanip>
using namespace std;
class item
{
    int x;
    public:
            int y;
            void getd();
            void display();
};
void item::getd()
{
    cout<<"enter two numbers"<<endl;
    cin>>x>>y;
}
void item::display()
{
    cout<<"x:"<<x<<setw(3)<<"y:"<<y<<endl;
}
int main()
{
    item i;
    cout<<"enter x:"<<endl;
    cin>>i.x;               //here x variable is not accessible because it is in private specifier
    cout<<"enter y:"<<endl;
    cin>>i.y;
    i.getd();
    i.display();
    return 0;
}
