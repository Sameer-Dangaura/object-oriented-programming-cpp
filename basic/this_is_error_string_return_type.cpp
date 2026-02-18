//string reverse
#include<iostream>
#include<string.h>
using namespace std;
string wordrev(string str)
{
   int l;
   l=strlen(str);
   int i,j;
   char st[20];
   for(i=l;i>=0;i--)
   {
      for(j=0;j<=l;j++)
      {
        st[j]=str[i];
      }
   }
   for(i=0;i<=l;i++)
   {
        str[i]=st[i];
   }
   return str;
}

int main()
{
    string s[20];  //here string is keyword in c++ i.e. data type
    cout<<"enter string:"<<endl;
    cin>>s;
    cout<<"reverse of string:"<<wordrev(s)<<endl;
    return 0;
}