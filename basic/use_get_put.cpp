#include<iostream>
// #include<ostream>
// #include<istream>
using namespace std;
int main()
{
    char c;
    cin.get(c);
    while(c!='\n') //while(c!='\n') we just enter after typed of w therefor we just got terminated
    {
        cout.put(c);
        cin.get(c);
    }
    return 0;
}
