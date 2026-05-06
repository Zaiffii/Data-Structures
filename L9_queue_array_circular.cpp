#include<iostream>
using namespace std;
class queue
{
    public:
    int front=0;
    int rear=-1;
    int size=0;
    int array[5];

    bool isempty()
    {
        if(size==0)
            return true;
        else
            return false;
    }

    bool isfull()
    {
        if(size>=5)
            return true;
        else
            return false;
    }

    void dequeue()
    {
        if(isempty()==true)
        {
            cout<<"Queue is already empty";
            return;
        }
            //cout<<array[front]<<endl;
            front=(front+1)%5;
            size--;
    }

    void enqueue(int val)
    {
        if(isfull()==true)
        {
           cout<<"Queue is full";
           return;
        }
            rear=(rear+1)%5;
            array[rear]=val;
            size++;
    }
    void display()
    {
        while(isempty()!=true)
        {
            cout<<array[front]<<" ";
            dequeue();
        }
    }
};

int main()
{
    queue q1;
    for(int i=0; i<5; i++)
        q1.enqueue(i);

    q1.dequeue();
    q1.dequeue();
    q1.dequeue();
    
    q1.enqueue(5);
    q1.enqueue(6);
    q1.enqueue(7);

    q1.display();
}
