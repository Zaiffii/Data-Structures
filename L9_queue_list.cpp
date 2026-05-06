#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node*next=nullptr;
};

class queue
{
    public:
    Node* front=nullptr;
    Node* rear=nullptr;
    bool isempty()
    {
        if(front==nullptr)
        {
            return true;
        }
        else
            return false;
    }

    void pointerstatus()
    {
        cout<<"\tStatus of pointers\n";
        cout<<"Front: "<<front->data<<" , Rear: "<<rear->data<<endl;
    }

    void peekfront()
    {
        if(isempty()==false)
            cout<<front->data<<endl;
        else
            cout<<"List is empty";
    }
    void enqueue(int val)
    {
        Node* n=new Node{val,nullptr};
        if(isempty()==true)
        {
            front=n;
            rear=n;
        }
        else
        {
            rear->next=n;
            rear=n;
        }
        pointerstatus();
    }

    void dequeue()
    {
        if(isempty()==true)
        {
            cout<<"List is empty";
        }
        Node*temp=front;
        front=front->next;
        if(front==nullptr)
            rear=nullptr;
        cout<<"Dequeued value: "<<temp->data<<endl;
        delete temp;
        pointerstatus();
    }

    void display()
    {
        Node* temp=front;
        while(temp!=nullptr)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
};

int main()
{
    queue q1;
    for(int i=0; i<=5; i++)
        q1.enqueue(i);
    
    q1.dequeue();
    q1.dequeue();
    q1.dequeue();

    q1.display();
}
 