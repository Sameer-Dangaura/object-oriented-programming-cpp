//using catch all exception block.
#include<iostream>
#include<stdexcept>
using namespace std;
int main()
{
    try
    {
        throw 'a';
    }
    //catch_block for char type exception
    catch(char excep)
    {
        cerr << "caught : " << excep << '\n';
    }
    //catch_block for all type exception
    // catch(...)
    // {
    //     cerr << "Default exception\n";
    // }

    return 0;
}