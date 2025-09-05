#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Insert a value into the Binary Search Tree (BST)
Node* insert(Node* root, int val) {
    if (root == nullptr)
        return new Node(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

// Perform post-order traversal (Left → Right → Root) and print nodes
void postOrder(Node* root) {
    if (root == nullptr) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

int main() {
    int values[] = {44, 30, 50, 22, 60, 55, 77, 57};
    Node* root = nullptr;
    
    // Build BST by inserting each value
    for (int val : values) {
        root = insert(root, val);
    }
    
    // Print post-order traversal of the BST
    cout << "Post-order traversal: ";
    postOrder(root);
    cout << endl;
    
    return 0;
}


/*#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Build a binary tree by inserting nodes level-wise (not BST)
Node* buildBinaryTree(int values[], int n) {
    if (n == 0) return nullptr;
    Node* root = new Node(values[0]);
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (i < n) {
        Node* curr = q.front();
        q.pop();

        if (i < n) {
            curr->left = new Node(values[i++]);
            q.push(curr->left);
        }

        if (i < n) {
            curr->right = new Node(values[i++]);
            q.push(curr->right);
        }
    }
    return root;
}

void postOrder(Node* root) {
    if (root == nullptr) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

int main() {
    int values[] = {44, 30, 50, 22, 60, 55, 77, 57};
    int n = sizeof(values) / sizeof(values[0]);

    Node* root = buildBinaryTree(values, n);

    cout << "Post-order traversal: ";
    postOrder(root);
    cout << endl;

    return 0;
}
*/
