#include<iostream>
using namespace std;

struct node
{
    int data;
    node*next=nullptr;
    node*prev=nullptr;
};

void display(node* head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

void deletion_begin(node*& head)
{
    node*del=head;
    head->next->prev=nullptr;
    head=head->next;
    delete del;
}

int main()
{
    node* head=new node();
    head->data=10;
    head->next=new node();
    head->next->data=20;
    head->next->prev=head;

    deletion_begin(head);
    display(head);
}