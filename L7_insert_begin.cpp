#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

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
    Node* temp = NULL;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value for node " << i + 1 << ": ";
        cin >> value;

        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            temp = head;
        }
        else
        {
            temp->next = newNode;
            temp = temp->next;
        }
    }

    cout << "\n\tPrinting before inserting\n";
    cout << "Linked List: ";
    temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    // Insert at beginning
    cout << "Enter the value you want to add at the beginning: ";
    cin >> value;

    Node* newnode = new Node();
    newnode->data = value;
    newnode->next = head;
    head = newnode;

    cout << "\n\tPrinting after inserting\n";
    cout << "Linked List: ";
    temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    return 0;
}
