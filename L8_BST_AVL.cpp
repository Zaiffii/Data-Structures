#include<iostream>
#include<algorithm> // for max() function
using namespace std;

struct Node 
{
    int data;
    Node *left=nullptr;
    Node *right=nullptr;
    int height; // AVL needs to track height
};

// Helper function to get height of a node
int getHeight(Node* n) 
{
    if (n == NULL) 
        return 0;
    return n->height;
}

// Calculate Balance Factor
int getBalanceFactor(Node* n) 
{
    if (n == NULL) 
        return 0;
    return getHeight(n->left) - getHeight(n->right);
}

// 1. Right Rotation (Fixes Left-Left heavy)
Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    // Update heights
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;

    return x; // New root
}

// 2. Left Rotation (Fixes Right-Right heavy)
Node* leftRotate(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    // Update heights
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;

    return y; // New root
}

Node* insert(Node* node, int val) 
{
    // 1. Standard BST Insertion
    if (node == NULL)
        return new Node{val, NULL, NULL, 1};

    if (val < node->data)
        node->left = insert(node->left, val);
    else if (val > node->data)
        node->right = insert(node->right, val);
    else
        return node; // No duplicates

    // 2. Update height of current node
    node->height = 1 + max(getHeight(node->left), getHeight(node->right));

    // 3. Get Balance Factor to check if it became unbalanced
    int bf = getBalanceFactor(node);

    // 4. If unbalanced, there are 4 cases:

    // LL Case (Left Left) -> Needs Right Rotation
    if (bf > 1 && val < node->left->data)
        return rightRotate(node);

    // RR Case (Right Right) -> Needs Left Rotation
    if (bf < -1 && val > node->right->data)
        return leftRotate(node);

    // LR Case (Left Right) -> Needs Left then Right Rotation
    if (bf > 1 && val > node->left->data) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // RL Case (Right Left) -> Needs Right then Left Rotation
    if (bf < -1 && val < node->right->data) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void preorder(Node* root) {
    if(root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    Node* root = NULL;
    // Example: Inserting 10, 20, 30. 
    // In a normal BST, this would be a line. In AVL, it will balance.
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);

    cout << "Preorder traversal of balanced AVL tree: ";
    preorder(root); 
    // Output should be: 20 10 30 (20 is the root now!)
    return 0;
}