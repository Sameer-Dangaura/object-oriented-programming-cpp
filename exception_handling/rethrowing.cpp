//using rethrow statement.
#include<iostream>
#include<stdexcept>
using namespace std;
void divide(int a, int b)
{
    try{
        if(b==0)
        {
            throw b;
        }
        float c = float (a)/b;
        cout<< a <<"/"<< b <<"="<< c <<endl;
    }

    catch(int )
    {
        throw;  //rethrowing exception.
    }
}

int main()
{
    int x , y;
    cout<<"enter the value of x and y:\n";
    cin>>x>>y;

    try{
        divide(x,y);
    }
    catch(int n)
    {
        cerr<<"Division by zero is not allowded : b="<<n<<endl;
    }

    return 0;
}