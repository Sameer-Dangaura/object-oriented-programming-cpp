//program to restrict the exception that can thrown from function.
#include<iostream>
#include<stdexcept>
using namespace std;
void testFunc(int x) throw(int)     //restricted for other type except int
{
    if(x==0)
    {
        throw 0;        //throwing int type
    }
    else if(x==1)
    {
        throw 1.000;    //throwing double type
    }
    else if(x==2)
    {
        throw 'a';      //throwing char type
    }
}

int main()
{
    int n;
    cout<<"enter a number from 0,1,and 2 only:\n";
    cin>>n;

    try
    {
        testFunc(n);
    }
    catch(int m)
    {
        cerr<<"Exception is integer type.\n";
    }
    catch(double o)
    {
        cerr<<"Exception is double type.\n";
    }
    catch(char c)
    {
        cerr<<"Exception is character type.\n";
    }

    return 0;
}