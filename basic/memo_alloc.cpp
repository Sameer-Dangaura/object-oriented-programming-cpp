//array typed
#include<iostream>
using namespace std;
int main()
{
    int i,n,*p;
    cout<<"enter the size :"<<endl;
    cin>>n;
    p=new int[n];
    cout<<"enter value you want to store:"<<endl;
    for(i=0;i<n;i++)
    {
        //cin>>p[i];
        cin>>*(p+i);
    }
    cout<<"your have enterd:"<<endl;
     for(i=0;i<n;i++)
    {
       cout<<*(p+i)<<endl;
    }
    delete[] p;
    return 0;

}