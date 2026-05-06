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

void insert_middle(node*& head)
{
    node* temp=head;
    int count=1;
    while(temp->next!=nullptr)
    {
        temp=temp->next;
        count++;
    }
    int middle=count/2;
    temp=head;
    count=1;
    while(count<middle-1)
    {
        temp=temp->next;
        count++;
    }
    node* newnode=new node();
    newnode->data=15;
    newnode->next=temp->next;
    newnode->prev=temp;
    temp->next->prev=newnode;
    temp->next=newnode;
    
}
int main()
{
    node* head=new node();
    head->data=10;
    head->next=new node();
    head->next->data=20;
    head->next->prev=head;

    insert_middle(head);
    display(head);
}