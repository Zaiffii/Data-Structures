#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next = NULL;
    Node* prev = NULL;
};

void display(Node* head)
{
    Node* temp = head;
    cout << "Current List: ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void delete_position(Node* &head, int position)
{
    if (head == NULL)
    {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;

    // delete first node
    if (position == 1)
    {
        head = temp->next;
        if (head != NULL)
            head->prev = NULL;
        delete temp;
        cout << "Node at position 1 deleted." << endl;
        return;
    }

    int count = 1;
    while (temp != NULL && count < position)
    {
        temp = temp->next;
        count++;
    }

    if (temp == NULL)
    {
        cout << "Invalid position!" << endl;
        return;
    }

    // unlink node
    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    delete temp;
    cout << "Node at position " << position << " deleted." << endl;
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
            newNode->prev = tail;
            tail = newNode;
        }
    }

    display(head);

    int pos;
    cout << "Enter the position you want to delete: ";
    cin >> pos;

    delete_position(head, pos);

    display(head);

    return 0;
}
