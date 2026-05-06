#include<iostream>
using namespace std;

struct Node
    {
        int data;
        Node* left=NULL;
        Node* right=NULL;
    };


void find(Node* temp, int val)
{

    if(temp==NULL)
    {
        cout<<"Value doesnt exist"<<endl;
        return;
    }
    else if(val<temp->data)
    {
        find(temp->left,val);
    }

    else if(val>temp->data)
    {
        find(temp->right,val);
    }
    else if(val==temp->data)
        cout<<"Your value is: "<<temp->data<<endl;
}

int main()
{

    Node* root = new Node{50, nullptr, nullptr};
    root->left = new Node{30, nullptr, nullptr};
    root->right = new Node{70, nullptr, nullptr};
    root->left->left = new Node{20, nullptr, nullptr};
    root->left->right = new Node{40, nullptr, nullptr};
    root->right->left = new Node{60, nullptr, nullptr};
    root->right->right = new Node{80, nullptr, nullptr};   

    int no;
    cout<<"Enter the node you want to find: ";
    cin>>no;
    find(root,no);
}