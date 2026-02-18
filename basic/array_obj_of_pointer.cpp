#include<iostream>
int size=2;
using namespace std;
class item
{
    int price, code;
    public:
           void setd(int , int );
           void display();
};
void item::setd(int a, int b)
{
    price=a;
    code=b;
}
void item::display()
{
    cout<<"price:"<<price<<endl<<"code:"<<code<<endl;
}
int main()
{
    item *p=new item [size];
    item *p1=p; //taking 1st address of p to p1
    int i,x,y;
    for(i=0;i<size;i++)
    {
        cout<<"enter for item:"<<i+1<<endl<<"enter price and code:"<<endl;
        cin>>x>>y;
        p->setd(x,y);
        p++;
    //    (*(p+i)).setd(x,y);
    }

    p=p1;  // to delete memory used by p . It is necessary to return initialized address memory.
    
    cout<<"---Now displaying---"<<endl;
    for(i=0;i<size;i++)
    {
        cout<<"detail of item:"<<i+1<<endl;
        p1->display();
        // (*p1).display();
        p1++;
    }
    delete [] p;
    // delete [] p1;        //here we cannot free 1-D dynamical array by p1.  Since p is pointed to initial address so we use 'p' for free that dynamical array.
    return 0;
}