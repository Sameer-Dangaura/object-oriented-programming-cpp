//Program to find max, using template having two arguments.
#include<iostream>
using namespace std;

template <typename T, typename U>
class A
{
    private:
        T x;
        U y;
    public:
        //parameterized constructor:
        A(T t, U u);

        T getMax(); //this function is 'T' return type.
};

//parameterized constructor definition:
template <typename T, typename U>
A<T,U>::A(T t, U u)
{
    x=t;
    y=u;
}

template <typename T, typename U>
T A<T,U>::getMax()
{
    return (x>y)?x:y;
}

int main()
{
    A<char, char> a('b','c');
    cout<<"Max is: "<<a.getMax()<<endl;
    A<int, double> aa(3,4.3);
    cout<<"Max is: "<<aa.getMax()<<endl;
    return 0;
}