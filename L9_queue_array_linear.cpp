#include<iostream>
using namespace std;
class queue
{
    public:
    int front=0;
    int rear=0;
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
            cout<<"Queue is already empty!";
        }
        else
        {
            cout<<array[front]<<endl;
            front++;
            size--;
        }    
    }

    
    void enqueue(int val)
    {
        if(isfull()==true)
        {
           cout<<"The queue is full";
        }
        else
        {
            array[rear]=val;
            rear++;
            size++;
        }
    }
    void display()
    {
        for(int i=front;i<rear;i++)
            cout<<"Index "<<i<<": "<<array[i]<<endl;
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