#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next=NULL;
    Node* prev=NULL;
};

void insertion_at_end(Node*& head)
{

    Node*temp=head;
    while(temp->next!=nullptr)
    {
        temp=temp->next;
    }
    temp->next=new Node();
    temp->next->data=30;
    temp->next->prev=temp->next;
}

void display(Node* head)
{
    Node* temp = head;
    if (temp == NULL)
    {
        cout << "List is empty\n";
    }
    else
    {
        cout<<"List: ";
        while (temp != NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
}

int main()
{
    Node* head=new Node();
    head->data=10;
    head->next=new Node();
    head->next->data=20;
    head->next->prev=head;

    insertion_at_end(head);
    display(head);
}