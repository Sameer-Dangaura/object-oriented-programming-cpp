#include<iostream>
using namespace std;
class item
{
    int price,code;
    public:
            void getd()
            {
                cout<<"enter price and code:"<<endl;
                cin>>price>>code;
            }
            void display();
};
void item::display()
{
    cout<<"price:"<<price<<endl<<"code:"<<code<<endl;
}
int main()
{
    item b;
    item *p;//=new item();
    p=new item();
    p->getd();
    //(*p).getd();
    cout<<"1st item:"<<endl;
    p->display();
    //(*p).display();
    b.getd();
    cout<<"2nd item:"<<endl;
    b.display();
    delete p;

    // if(p != NULL)
    // {
    // cout<<"memory is not null";
    // }
    return 0;
}
