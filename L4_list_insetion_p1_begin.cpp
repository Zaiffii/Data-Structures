#include<iostream>
#include<ctime>
using namespace std;
int main()
{
    clock_t start = clock();//for time complexiting 
    
    //Algorithm
    struct Node
    {
        int data;
        Node* next;
    };


    Node* head=new Node();
    head->data=10;
    head->next=new Node();
    head->next->data=20;
    head->next->next=new Node();
    head->next->next->data=30;
    head->next->next->next=NULL;

    cout<<"\tPrinting before inserting\n";
    Node* temp=head;//printing conditions
    cout<<"Linked List: ";
    while(temp != NULL)//condition to run till the last node
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;

    int value;
    cout<<"Enter the value you want to add at the begining: ";
    cin>>value;

    //creating new node to insert at the begin
    Node* newnode=new Node();
    newnode->data=value;
    newnode->next=head;//method to insert at the begining of the prev list
    head=newnode;//updating head because we always give temp = head

     cout<<"\tPrinting after inserting\n";
    temp=head;//printing conditions
    cout<<"Linked List: ";
    while(temp != NULL)//condition to run till the last node
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;

     //remaining for time complexity
    clock_t end = clock();
    double time_taken = double(end - start) / CLOCKS_PER_SEC;
    cout<<"Time taken: "<<time_taken<<"sec"<<endl;
}