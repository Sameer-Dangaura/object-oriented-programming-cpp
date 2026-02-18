//using nested try_catch.
#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    try
    {
        try
        {
            throw 10;
        }
        catch(int n)
        {
            cerr << "Handle Partially\n";
            throw;
        }
        
    }
    catch(int n)
    {
        cerr << "Handle remaining\n";
    }
    
    return 0;
}