//This program don't run since mine g++ is not for c++17.
#include<iostream>
using namespace std;

template <typename t>
class student
{
    public:
        t total_marks;
        student(t x): total_marks(x){};
};

int main()
{
    student a(23);
    cout<<a.total_marks<<endl;
}