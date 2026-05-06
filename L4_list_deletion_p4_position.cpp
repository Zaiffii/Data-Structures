#include<iostream>
using namespace std;

struct node
{
    int data;
    node* next=nullptr;
};

void deletion_at_begin(node*& head)
{
    node*del=head;
    head=head->next;
    delete del;
}


void deletion_at_end(node*& head)
{
    node*temp=head;
    while(temp->next->next !=nullptr)
    {
        temp=temp->next;
    }
    node*del=temp->next;
    temp->next=nullptr;
    delete del;
}

void deletion_at_position(node*&head)
{
    node* temp=head;
    int count=1;
    while(temp->next!=NULL)
    {
        temp=temp->next;
        count++;
    }
    int position;
    cout<<"Enter the position where you want the node to be deleted the no of nodes are "<<count<<": ";
    cin>>position;
    if(position==1)
        deletion_at_begin(head);
    else if(position==count)
        deletion_at_end(head);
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
        node*del =temp->next;
        temp->next=del->next;
        delete del;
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
    // head->next->next->next=new node();
    // head->next->next->next->data=40;

    deletion_at_position(head);
    display(head);

}