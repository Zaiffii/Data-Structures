#include<iostream>
using namespace std;

struct Node
    {
        int data;
        Node* left=NULL;
        Node* right=NULL;
    };

Node* min(Node* temp)
{
    while(temp->left!=NULL)
    {
        temp=temp->left;
    }
    return temp;
}

Node* deletion(Node*&temp, int val)
{
    if(val<temp->data)
        temp->left=deletion(temp->left,val);
    else if(val>temp->data)
        temp->right=deletion(temp->right,val);
    else
    {
        if(temp->left==NULL)
        {
            Node* t=temp->right;
            delete temp;
            return t;
        }

        else if(temp->right==NULL)
        {
            Node* t=temp->left;
            delete temp;
            return t;
        }
        
        else
        {
            Node* del=min(temp->right);
            temp->data=del->data;
            temp->right=deletion(temp->right,del->data);
        }
        return temp;

    }
    return temp;        
}

void inorder(Node* temp)
{
    if(temp==NULL)
    return;
    inorder(temp->left);
    cout<<temp->data<<" ";
    inorder(temp->right);  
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

    int value;
    cout<<"Enter the value you want to delete: ";
    cin>>value;

    deletion(root,value);
    inorder(root);

}    