#include<iostream>
using namespace std;
int *min(int *a, int *b)
{
    if(*a<*b)
    {
        return a;//returning address of 'a' not a value.
    }
    else 
    {
        return b;//returning address of 'b' not a value.
    }
}
int main()
{
    int x,y;
    cout<<"enter two numbers:"<<endl;
    cin>>x>>y;
    int *m=min(&x,&y);
    cout<<"smallest:"<<*m<<endl;
    return 0;
}