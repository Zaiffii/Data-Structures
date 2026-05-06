#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* left = nullptr;
    Node* right = nullptr;
};

// Fixed insert: Removed the extra "Node*" declaration inside
void insert(Node*& root, int val) {
    if (root == nullptr) 
    {
        root = new Node{val, nullptr, nullptr}; // This updates the actual pointer in main
    }
    else if (val < root->data)
        insert(root->left, val);
    else if (val > root->data)
        insert(root->right, val);
    else
        cout << "Node already exists" << endl;
}

void inorder(Node* root) {
    if (root == nullptr)
        return; // Fixed: added semicolon
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int arr[5] = {50, 30, 20, 40, 70};

    for (int i = 0; i < 5; i++) {
        insert(root, arr[i]); // No need for 'root =' because we used &
    }

    inorder(root);
    return 0;
}