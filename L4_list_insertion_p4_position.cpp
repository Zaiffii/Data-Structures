#include<iostream>
using namespace std;

struct node
{
    int data;
    node* next=nullptr;
};

void insertion_at_begin(node*& head)
{
    node*temp=new node();
    temp->data=0;
    temp->next=head;
    head=temp;
}

void insertion_at_end(node*& head)
{
    node* temp=head;
    while(temp->next!=nullptr)
    {
        temp=temp->next;
    }
    temp->next=new node();
    temp->next->data=40;
}

void insertion_at_position(node*& head)
{
    node* temp=head;
    int count=1;
    while(temp->next!=NULL)
    {
        temp=temp->next;
        count++;
    }
    int position;
    cout<<"Enter the position where you want the node to be inserted the no of nodes are "<<count<<": ";
    cin>>position;
    if(position==1)
        insertion_at_begin(head);
    else if(position==count)
        insertion_at_end(head);
    else if(position>count)
        cout<<"Please try again!";
    else
    {
        temp=head;
        count=1;
        while(temp!=NULL && count<position-1)
        {
            temp=temp->next;
            count++;
        }
        int val;
        node*temp2=new node();
        cout<<"Enter the value for your new position: ";
        cin>>val;
        temp2->data=val;
        temp2->next=temp->next;
        temp->next=temp2;
    }    
}

void display(node* head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main()
{
    node* head=new node();
    head->data=10;
    head->next=new node();
    head->next->data=20;
    head->next->next=new node();
    head->next->next->data=30;

    insertion_at_position(head);
    display(head);
}