#include<iostream>
#include<string.h>
using namespace std;

class String
{
    int length;
    char *name;

    public:
            String();

            String(const char s[])
            {   
                //parameterized but also dynamic constructor.
                length=strlen(s);
                name=new char[length+1];    //because of this line this is dynamic constructor.
                strcpy(name,s);
            }

            void show();

            void Join(String &s1, String &s2);
};

String::String()
{
    length=0;
    name=new char[length=1];
}

void String:: show()
{
    cout<<"Name:"<<name<<endl;
}

void String:: Join(String &s1, String &s2)
{
    length=s1.length+s2.length;
    delete name;
    name=new char[length+1];
    strcpy(name,s1.name);
    strcat(name,s2.name);
}

int main()
{
    String s1("Hari");
    String s2(" Prasad");
    String n;
    cout<<"1st string:"<<endl;
    s1.show();
    cout<<"2nd string:"<<endl;
    s2.show();
    n.Join(s1,s2);
    cout<<"After concatination of string:"<<endl;
    n.show();
    return 0;

}