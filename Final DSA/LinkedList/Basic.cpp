#include <iostream>
using namespace std;

const int SIZE = 100;

struct Node {
    int data;
    int next;
};

Node nodes[SIZE];  // all nodes (used and unused)
int avail = 0;     // index of first free node

// Initializes the avail list
void initializeAvail() {
    for (int i = 0; i < SIZE - 1; i++) {
        nodes[i].next = i + 1;
    }
    nodes[SIZE - 1].next = -1;
    avail = 0;
}

// Get a node from the avail list
int getNode() {
    if (avail == -1) {
        cout << "Overflow: No more free nodes.\n";
        return -1;
    }
    int p = avail;
    avail = nodes[avail].next;
    return p;
}

// Return a node to the avail list
void freeNode(int p) {
    nodes[p].next = avail;
    avail = p;
}

// Display the linked list starting from head
void display(int head) {
    int p = head;
    while (p != -1) {
        cout << nodes[p].data << " ";
        p = nodes[p].next;
    }
    cout << endl;
}

// Insert N between node X and Y
void insertBetween(int &head, int xVal, int yVal, int newData) {
    int p = head;

    while (p != -1 && !(nodes[p].data == xVal && nodes[nodes[p].next].data == yVal)) {
        p = nodes[p].next;
    }

    if (p == -1 || nodes[p].next == -1) {
        cout << "X and Y not found as adjacent.\n";
        return;
    }

    int newNode = getNode();
    if (newNode == -1) return;

    nodes[newNode].data = newData;
    nodes[newNode].next = nodes[p].next;
    nodes[p].next = newNode;
}

int main() {
    initializeAvail();

    // Build initial list: 10 -> 20 -> 30
    int head = getNode();
    nodes[head].data = 10;
    nodes[head].next = getNode();
    
    nodes[nodes[head].next].data = 20;
    nodes[nodes[head].next].next = getNode();
    
    nodes[nodes[nodes[head].next].next].data = 30;
    nodes[nodes[nodes[head].next].next].next = -1;

    cout << "Original List: ";
    display(head);

    int N = 25, X = 20, Y = 30;
    insertBetween(head, X, Y, N);

    cout << "After inserting " << N << " between " << X << " and " << Y << ": ";
    display(head);

    return 0;
}
