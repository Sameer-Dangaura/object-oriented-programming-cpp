//try block throwing exception.
#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    
    float a, b, c;
    cout<<"enter the value of a and b:\n";
    cin>>a>>b;

    try
    {
        if(b==0)
        {
            throw runtime_error("Division by zero is not alloweded\n");
        }
        c = a/b;
        cout<< a << "/" << b << "=" << c << endl;
    }

    catch(const exception& e)
    {
        cerr << "Exception " << e.what() << '\n';
    }
    
    return 0;
}