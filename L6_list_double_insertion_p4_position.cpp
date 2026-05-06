#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next=NULL;
    Node* prev=NULL;
};

void insertion_at_position(Node*& head)
{
    int position;
    cout<<"At which position do you want to insert? ";
    cin>>position;
    int count=1;
    //we are considering that the list starts from index 0 if you consider that list starts from list 1 then count=0
    Node* temp=head;
    while(count<position-1 && temp->next!=NULL)
    {
        temp=temp->next;
        count++;
    }    
    Node* newnode=new Node();
    newnode->data=15;
    newnode->next=temp->next;
    newnode->prev=temp;
    temp->next->prev=newnode;
    temp->next=newnode;

}

void display(Node* head)
{
    Node* temp = head;
        cout<<"List: ";
        while (temp != NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
}

int main()
{
    Node* head=new Node();
    head->data=10;
    head->next=new Node();
    head->next->data=20;
    head->next->prev=head;

    insertion_at_position(head);
    display(head);
}