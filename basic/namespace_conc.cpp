#include<iostream>
#include<string.h>
using namespace std;
namespace digit
{
    int count=0;
};
namespace character
{
    int count=0;
};
namespace other
{
    int count=0;
}
//it is not mendatory to use semicolon(;) after end of namespace
int main()
{
    char str[]="1.Nepal 2.India 3.China";
    int i=0;
    while(str[i]!='\0')//donot come out of loop , until str[i] doesn't reach \0.
    {
       if(isdigit(str[i]))//checks is there any digit.
       {
        digit::count++;
       }
       else if(isalpha(str[i]))//checks is there any alphabet.
       {
        character::count++;
       }
       else
       {
        other::count++;
       }
       i++;
    }
       cout<<"Number of digits: "<<digit::count<<endl;
       cout<<"Number of character: "<<character::count<<endl;
       cout<<"Number of other: "<<other::count<<endl;
       return 0;
    
}
