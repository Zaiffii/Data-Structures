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

    cout<<"\tPrinting before deleting\n";
    Node*temp=head;//printing conditions
    cout<<"Linked List: ";
    while(temp != NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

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
        //putting the value of start to a new node to delete it from the begin
        Node*del = head;
        head=head->next;//method to delete from the begin, now head has the value of the next node 
        delete del;
    }    

    cout<<"\tPrinting after deleting\n";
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
