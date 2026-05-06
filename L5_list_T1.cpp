#include<iostream>
#include<ctime>
using namespace std;

struct Node
{
    int id;
    string description;
    string time;
    Node* next;
};

Node* initialize()
{
    return NULL;
}

void display(Node* head)
{
    Node* temp = head;
    if (temp == NULL)
    {
        cout << "List is empty\n";
    }
    else
    {
        while (temp != NULL)
        {
            cout << "[ID: " << temp->id
                 << " | Description: \"" << temp->description
                 << "\" | Time: " << temp->time << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
}

void insertion_at_begin(Node*& head)
{
    Node* newnode = new Node();

    cout << "Enter the id of your new node at start: ";
    cin >> newnode->id;
    cout << "Enter the description of your new node at start: ";
    cin >> newnode->description;
    cout << "Enter the time of your new node at start: ";
    cin >> newnode->time;

    newnode->next = head;
    head = newnode;
}

void insertion_at_end(Node*& head)
{
    Node* newnode = new Node();

    cout << "Enter the id of your new node at end: ";
    cin >> newnode->id;
    cout << "Enter the description of your new node at end: ";
    cin >> newnode->description;
    cout << "Enter the time of your new node at end: ";
    cin >> newnode->time;


    if (head == NULL)
    {
        head = newnode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->next = NULL;
}

void insertion_at_position(Node*& head)
{
    Node* newnode = new Node();

    cout << "Enter the id of your new node at position: ";
    cin >> newnode->id;
    cout << "Enter the description of your new node at position: ";
    cin >> newnode->description;
    cout << "Enter the time of your new node at position: ";
    cin >> newnode->time;

    int position;
    cout << "Enter the position (after which to insert): ";
    cin >> position;

    if (head == NULL)
    {
        cout << "List is empty. Inserting as first node.\n";
        newnode->next = NULL;
        head = newnode;
        return;
    }

    Node* temp = head;
    int count = 1;

    while (temp->next != NULL && count < position)
    {
        temp = temp->next;
        count++;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

int main()
{
    clock_t start = clock();//for time complexiting 

    Node* head = initialize();
    
    cout << "\n\tInsert at end\n";
    insertion_at_end(head);
    display(head);

    cout << "\n\tInsert at beginning\n";
    insertion_at_begin(head);
    display(head);

    cout << "\n\tInsert at position\n";
    insertion_at_position(head);
    display(head);

    //remaining for time complexity
    clock_t end = clock();
    double time_taken = double(end - start) / CLOCKS_PER_SEC;
    cout<<"\nTime taken: "<<time_taken<<"sec"<<endl;
}
