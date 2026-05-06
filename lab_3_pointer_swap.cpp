#include<iostream>
using namespace std;

void swap(int* a, int* b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int no1, no2;
    cout<<"Enter your first number: ";
    cin>>no1;
    cout<<"Enter your second number: ";
    cin>>no2;

    cout<<"\tNumbers before swapping\n";
    cout<<"Number 1: "<<no1<<" and Number 2: "<<no2<<endl;

    swap(no1, no2);

    cout<<"\tNumbers after swapping\n";
    cout<<"Number 1: "<<no1<<" and Number 2: "<<no2<<endl;

}