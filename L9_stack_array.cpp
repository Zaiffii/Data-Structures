#include<iostream>
using namespace std;

class stack
{
    public:
    int array[5];
    int currentitem=0;
    void push(int val);
    void pop();
    void top();
};

void stack::push(int val)
{
    array[currentitem]=val;
    currentitem++;
}

void stack::pop()
{
    currentitem--;
}

void stack::top()
{
    cout<<array[currentitem-1];
}

int main()
{
    stack s1;
    s1.push(0);
    s1.push(1);
    s1.push(2);
    s1.push(3);

    s1.top();

    s1.pop();
    s1.top();

    s1.pop();
    s1.top();

    s1.pop();
    s1.top();

}