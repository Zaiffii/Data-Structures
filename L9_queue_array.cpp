#include <iostream>
using namespace std;

class Queue
{
public:
    int Array[4];  // array to hold queue elements
    int numItems=0;     // number of items currently in the queue

    void enqueue(int val);
    int dequeue();
    void display();
};

void Queue::enqueue(int val)
{
    if (numItems == 4)
    {
        cout << "Queue overflow! Cannot insert " << val << endl;
        return;
    }
    Array[numItems] = val;
    numItems++;
    cout << val << " enqueued.\n";
}

int Queue::dequeue()
{
    if (numItems == 0)
    {
        cout << "Queue underflow! Nothing to remove.\n";
        return '\0'; // return null intacter if empty
    }

    int tmp = Array[0]; // save the front element

    // shift elements left by one
    for (int i = 0; i < numItems - 1; i++)
    {
        Array[i] = Array[i + 1];
    }

    numItems--; // one item removed
    cout << tmp << " dequeued.\n";
    return tmp;
}

void Queue::display()
{
    if (numItems == 0)
    {
        cout << "Queue is empty.\n";
        return;
    }

    cout << "Queue contents: ";
    for (int i = 0; i < numItems; i++)
    {
        cout << Array[i] << " ";
    }
    cout << endl;
}

int main()
{
    Queue q;

    q.enqueue('A');
    q.enqueue('B');
    q.enqueue('C');
    q.enqueue('D');

    q.display();

    q.dequeue();
    q.display();

    q.dequeue();
    q.display();

    q.enqueue('E');
    q.display();
}
