#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void display(Node* head)
{
    cout << "Linked List: ";
    Node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void delete_last(Node*& head)
{
    if (head == NULL)
    {
        cout << "List is already empty.\n";
        return;
    }
    else if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }

    Node* del = temp->next;
    temp->next = NULL;
    delete del;
}

void reverse_list(Node*& head)
{
    Node* prev = NULL;
    Node* current = head;
    Node* next = NULL;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    head = prev;
}

int main()
{

    Node* head = new Node();
    head->data = 10;
    head->next = new Node();
    head->next->data = 20;
    head->next->next = new Node();
    head->next->next->data = 30;
    head->next->next->next = new Node();
    head->next->next->next->data = 40;
    head->next->next->next->next = NULL;

    cout << "\n\tBefore deleting the last node\n";
    display(head);

    delete_last(head);

    cout << "\n\tAfter deleting the last node\n";
    display(head);

    reverse_list(head);

    cout << "\n\tAfter reversing the list\n";
    display(head);

    return 0;
}
