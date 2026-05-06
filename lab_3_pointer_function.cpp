#include<iostream>
using namespace std;

int addition(int a, int b)
{
    return a+b;
}

int main()
{
    int no1, no2;
    cout<<"Enter your first number: ";
    cin>>no1;
    cout<<"Enter your second number: ";
    cin>>no2;

    int(*add)(int , int )=addition;
  //declaration of pointer to function  
    cout<<"Addition: "<<add(no1,no2)<<endl;

}