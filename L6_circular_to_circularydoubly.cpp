#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next=NULL;
    Node* prev=NULL;
};

void tocirculardoubly(Node*& head)
{
    Node* temp=head;
    while(temp->next!=NULL)
        temp=temp->next;
    temp->next=head;
}

void display(Node* head)
{
    Node* temp = head;
        cout<<"List: ";
        do
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }while(temp!= head);
        cout<<endl;
}

int main()
{
    Node* head=new Node();
    head->data=10;
    head->next=new Node();
    head->next->data=20;
    head->next->prev=head;

    tocirculardoubly(head);
    display(head);

}