#include<iostream>
using namespace std;

struct Node
    {
        int data;
        Node* left=NULL;
        Node* right=NULL;
    };

void preorder(Node* node) {//copying form the tree
    if (node == nullptr) 
        return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}


void postorder(Node* node) {//deleting from the tree
    if (node == nullptr) 
        return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

void inorder(Node* root)//ascending order
{
    if(root=nullptr) 
        return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void inorderreverse(Node*root)//for descending order
{
    if(root=nullptr) 
        return;
    inorder(root->right);
    cout<<root->data<<" ";
    inorder(root->left);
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

    cout<<"Inorder\n";
    inorder(root);
    cout<<endl;
    cout<<"Preorder\n";
    preorder(root);
    cout<<endl;
    cout<<"Post Order\n";
    postorder(root);
}