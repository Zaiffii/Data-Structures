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

    int count=1;
    Node* temp=head;
    while(temp->next!= NULL)//condition to run till the last node
    {
        temp = temp->next;
        count++;
    }
    cout<<endl;

    //deleting from the end
    if (head == NULL)
    {
        cout << "List is already empty.\n";
    }
    else if (head->next == NULL)
    {
        // Only one node
        delete head;
        head = NULL;
    }
    else
    {
        int middle=count/2;
        count=1;
        temp=head;//intializing temp to the head because the prev last temp->next alr has NULL
        while(count<middle-1) //finding the middle node
        {
            temp = temp->next;
            count++;
        }
        Node* del=temp->next;
        temp->next=del->next;//method to delete the middle node
        delete del;
    }    

    temp=head;//printing conditions
    cout<<"Linked List: ";
    while(temp != NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
    
    //remaining for time complexity
    clock_t end = clock();
    double time_taken = double(end - start) / CLOCKS_PER_SEC;
    cout<<"Time taken: "<<time_taken<<"sec"<<endl;
}
