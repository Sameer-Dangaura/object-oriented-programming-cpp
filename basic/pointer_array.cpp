#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int i, a[3]={1,2,3};
    int *p;
    p=a;
    for(i=0;i<3;i++)
    {
        cout<<"a["<<i<<"]:"<<*(p+i)<<endl;
    }
    // delete  p;    //this is not needed because we didn't use new operator to pointer variable.
    
    return 0;
}