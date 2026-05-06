#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next = nullptr;
};

class stackk
{
public:
    Node* top = nullptr;

    bool isempty()
    {
        return top == nullptr;
    }

    void pointerstatus()
    {
        cout << "\tStatus of pointer\n";
        if(top != nullptr)
            cout << "Top: " << top->data << endl;
        else
            cout << "Top: NULL\n";   // <-- prevents segmentation fault
    }

    void peek()
    {
        if(!isempty())
            cout << top->data << endl;
        else
            cout << "Stack is empty";
    }

    void push(int val)
    {
        Node* n = new Node{val, nullptr};

        // Insert at top
        n->next = top;
        top = n;

        pointerstatus();
    }

    void pop()
    {
        if(isempty())
        {
            cout << "Stack is empty\n";
            pointerstatus();
            return;     // <-- prevents accessing null
        }

        Node* temp = top;
        top = top->next;

        cout << "Popped value: " << temp->data << endl;
        delete temp;

        pointerstatus();
    }

    void display()
    {
        Node* temp = top;
        while(temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main()
{
    stackk s1;

    for(int i = 0; i <= 5; i++)
        s1.push(i);

    s1.pop();
    s1.pop();
    s1.pop();

    s1.display();
}
