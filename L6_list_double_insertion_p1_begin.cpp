#include<iostream>
using namespace std;

struct node
{
    int data;
    node*next=nullptr;
    node*prev=nullptr;
};

int main()
{
    node* head=new node();
    head->data=10;
    head->next=new node();
    head->next->data=20;
    head->next->prev=head;

    node*temp=new node();
    temp->data=0;
    temp->next=head;

    head->prev=temp;
    head=temp;

    temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }


}
