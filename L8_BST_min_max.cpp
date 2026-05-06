#include<iostream>
using namespace std;

struct Node
    {
        int data;
        Node* left=NULL;
        Node* right=NULL;
    };


// void min(Node* temp) 
// {
//     if(temp==nullptr)
//         return;
//     while(temp->left!=nullptr)
//     {
//         temp=temp->left;
//     }
//     cout<<"Minimum node: "<<temp->data<<endl;
// }

Node* min(Node* temp)
{
    if(temp==nullptr)
        return NULL;
    else if(temp->left==nullptr)
        return temp;
    else 
        return min(temp->left);
}

Node* max(Node* temp)
{
    if(temp==nullptr)
        return NULL;
    else if(temp->right==nullptr)
        return temp;
    else
        return max(temp->right);
}
// void max(Node* temp)
// {
//     if(temp==nullptr)
//         return;
//     while(temp->right!=nullptr)
//     {
//         temp=temp->right;
//     }
//     cout<<"Max node: "<<temp->data<<endl;
// }


int main()
{

    Node* root = new Node{50, nullptr, nullptr};
    root->left = new Node{30, nullptr, nullptr};
    root->right = new Node{70, nullptr, nullptr};
    root->left->left = new Node{20, nullptr, nullptr};
    root->left->right = new Node{40, nullptr, nullptr};
    root->right->left = new Node{60, nullptr, nullptr};
    root->right->right = new Node{80, nullptr, nullptr};

    
    cout<<min(root)<<" ";
    cout<<max(root)<<endl;
}