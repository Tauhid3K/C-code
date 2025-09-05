#include <iostream>
using namespace std;

// Define the structure of a tree node
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Insert a value into the BST
Node* insert(Node* root, int val) {
    if (root == nullptr)
        return new Node(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

// In-order traversal: Left → Root → Right
void inOrder(Node* root) {
    if (root == nullptr) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main() {
    int values[] = {44, 30, 50, 22, 60, 55, 77, 57};
    Node* root = nullptr;

    // Build the BST
    for (int val : values) {
        root = insert(root, val);
    }

    // Display in-order traversal
    cout << "In-order traversal: ";
    inOrder(root);
    cout << endl;

    return 0;
}

/*#include <iostream>
#include <queue>
using namespace std;

// Define the structure of a tree node
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Build a binary tree in level order (not BST)
Node* buildBinaryTree(int values[], int n) {
    if (n == 0) return nullptr;

    Node* root = new Node(values[0]);
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (i < n) {
        Node* curr = q.front();
        q.pop();

        // Insert left child
        if (i < n) {
            curr->left = new Node(values[i++]);
            q.push(curr->left);
        }

        // Insert right child
        if (i < n) {
            curr->right = new Node(values[i++]);
            q.push(curr->right);
        }
    }
    return root;
}

// In-order traversal: Left → Root → Right
void inOrder(Node* root) {
    if (root == nullptr) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main() {
    int values[] = {44, 30, 50, 22, 60, 55, 77, 57};
    int n = sizeof(values) / sizeof(values[0]);

    Node* root = buildBinaryTree(values, n);

    cout << "In-order traversal: ";
    inOrder(root);
    cout << endl;

    return 0;
}
*/
