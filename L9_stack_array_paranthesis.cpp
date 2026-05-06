#include<iostream>
using namespace std;

class Stack
{
public:
    char array[100];
    int currentitem = 0;

    void push(char val)
    {
        array[currentitem] = val;
        currentitem++;
    }

    void pop()
    {
        if (currentitem > 0)
            currentitem--;
    }

    char top()
    {
        if (currentitem > 0)
            return array[currentitem - 1];
        else
            return '\0';
    }

    bool isEmpty()
    {
        return currentitem == 0;
    }
};

int main()
{
    char equation[100];

    cout << "Enter equation: ";
    cin.getline(equation, 100);

    Stack s;

    for (int i = 0; i < 100 && equation[i] != '\0'; i++)
    {
        if (equation[i] == '(')
        {
            s.push('(');
        }
        else if (equation[i] == ')')
        {
            if (s.isEmpty())
            {
                cout << "Incorrect equation!" << endl;
                return 0;
            }
            else
            s.pop();
        }
    }

    if (s.isEmpty())
        cout << "Correct equation!" << endl;
    else
        cout << "Incorrect equation!" << endl;

    return 0;
}