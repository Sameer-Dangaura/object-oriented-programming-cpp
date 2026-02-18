//Program to implement template array class.
#include<iostream>
using namespace std;

//class template
template <typename T>
class Array
{
    private:
        //here 'T' can be any type(int, float, char,...)
        T *ptr;     
        int size;
    
    public:
        //constructor of class Array
        Array(T arr[], int n);   
        //destructor of class Array
        ~Array();
        void print();
};
//definition of constructor:
template <typename T> 
Array<T>::Array(T arr[], int n)
{
    size=n;         //since, 'size' var. is used overall class so, it is necessary to initialize. 
    ptr=new T[size];
    for(int i=0;i<size;i++)
    {
        ptr[i]=arr[i];
    }
}

//destructor definition:
template <typename T>
Array<T>::~Array()
{
    cout<<"Destructor called."<<endl;
    delete[] ptr;
}

template <typename T>
void Array<T>:: print()
{
    for(int i=0;i<size;i++)
    {
        cout<<*(ptr+i)<<endl;
    }
}


int main()
{
    //initializing array:
    char arr[5]={'a','b','c','d','e'};

    //creating object:
    Array<char> a(arr,5);
    cout<<"Displaying object data:"<<endl;
    a.print();
    return 0;
}