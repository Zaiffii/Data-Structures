#include<iostream>
#include<stack>
using namespace std;

struct Node
{
    int data;
    Node* left = NULL;
    Node* right = NULL;
};


void inorder(Node* root)
{
    stack<Node*> s;
    Node* curr=root;
    while(!s.empty()|| curr !=NULL)
    {
        if(curr!=NULL)
        {
            s.push(curr);
            curr=curr->left;
        }
        else
        {
            curr=s.top();
            s.pop();
            cout<<curr->data<<" ";
            curr=curr->right;
        }
    }
}

int main()
{
    Node* root = new Node{40, NULL, NULL};
    root->left = new Node{30, NULL, NULL};
    root->right = new Node{75, NULL, NULL};
    root->left->left = new Node{10, NULL, NULL};
    root->left->right = new Node{35, NULL, NULL};
    root->right->left = new Node{70, new Node{55, NULL, NULL}, NULL};
    root->right->right = new Node{90, NULL, NULL};

    inorder(root);
}
