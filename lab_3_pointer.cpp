#include<iostream>
using namespace std;
int main()
{
    int a,value;
    int* b=&a;
    cout<<"Enter your number: ";
    cin>>a;
    cout<<"Address: "<<b<<endl;
    cout<<"Value before changing it by pointer: "<<*b<<endl;
    cout<<"Enter the new value: ";
    cin>>value;
    *b=value;
    cout<<"Value after changing it by pointer: "<<a<<endl;
}