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

    temp=head;//intializing temp to the head because the prev last temp->next alr has NULL
    while(temp->next != NULL) //condition for finding the last node
    /*we cannot write temp !=NULL it will cause segmenation error because for the last loop when the condition will fail the temp-next will have null and 
    we cannot place null to a new Node()*/
    {
        temp = temp->next;
    }

     //creating new node to insert at the end
    temp->next=new Node();
    temp->next->data=40;
    temp->next->next=NULL;//method to insert at the end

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