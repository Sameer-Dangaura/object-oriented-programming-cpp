#include<iostream>
#include<string.h>
using namespace std;

class Person
{
    char name[20];
    int age;

    public:
            void getd(const char name[], int age) 
            {
                strcpy(this->name,name);    //name conflict resolution
                this->age=age;
            }

            void display()
            {
                cout<<"Name:"<<this->name<<endl;
                cout<<"Age:"<<this->age<<endl;
            }

            Person elder(Person p2)
            {
                if(age>p2.age)  // Compare ages of current object and p2

                {
                    return *this;   //returning invoking object
                }
                else
                {
                    return p2;
                }
            }
};

int main()
{
    Person p,p1,p2;
    p1.getd("Hari",22);
    p2.getd("Shyam",23);
    cout<<"Elder is:"<<endl;
    p=p1.elder(p2);
    p.display();
    return 0;
}