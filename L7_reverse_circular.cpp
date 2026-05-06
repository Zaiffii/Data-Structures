#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next = NULL;
};

void display(Node* head)
{
    if (head == NULL)
    {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;
    cout << "List: ";
    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

void reverse_list(Node*& head)
{
    if (head == NULL || head->next == head)
        return;

    Node* prev = NULL;
    Node* current = head;
    Node* next = NULL;

    do
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    } while (current != head);

    head->next = prev;
    head = prev;
}

int main()
{
    int n, value;
    cout << "Enter number of nodes: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "List cannot be empty!" << endl;
        return 0;
    }

    Node* head = NULL;
    Node* tail = NULL;

    // Creating circular singly linked list
    for (int i = 0; i < n; i++)
    {
        cout << "Enter value for node " << i + 1 << ": ";
        cin >> value;

        Node* newNode = new Node();
        newNode->data = value;

        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Make it circular
    tail->next = head;

    cout << "\nBefore reversing:\n";
    display(head);

    reverse_list(head);

    cout << "\nAfter reversing:\n";
    display(head);

    return 0;
}
