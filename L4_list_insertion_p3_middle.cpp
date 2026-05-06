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

    int count=1;//we are using this to count the numbers to find middle

    Node* temp=head;//printing conditions
    while(temp->next!= NULL)//condition to run till the last node
    {
        temp = temp->next;
        count++;
    }
    cout<<endl;

    int middle=count/2;
    count=1;//reseting count to 1 because we found middle by 1 2 3 not 0 1 2
    temp=head;//intializing temp to the head because the prev last temp->next alr has NULL
    while(count<middle-1) //finding the middle node
    {
        temp = temp->next;
        count++;
    }

    //creating new node to insert at the middle
    Node* nextnode=new Node();
    nextnode->data=15;

    //method to insert at the middle
    nextnode->next=temp->next;//temp->next = 20 address so we are storing 20 address in next node because it is inserted before 20
    temp->next=nextnode;//temp->next had the address of but now it will have the address of the nextnoode that is before 20 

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