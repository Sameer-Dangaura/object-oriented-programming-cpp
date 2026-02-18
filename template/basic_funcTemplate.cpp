//basic function template
#include<iostream>
using namespace std;

//template function definition that return greater value
template<typename T>
T myMax(T a, T b)       //here 'T' can be any type
{
    return (a>b)?a:b;   //ternary operator that returns max 
}

int main()
{
    //calling myMax with integers
    cout<<myMax<int>(4,3)<<endl;

    //calling myMax with characters
    cout<<myMax<char>('b','d')<<endl;

    return 0;
}