#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty() {
        return front == nullptr;
    }

    void push(int val) {
        Node* newNode = new Node(val);
        if (rear == nullptr) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
    }

    void pop() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return;
        }
        Node* temp = front;
        front = front->next;
        delete temp;

        if (front == nullptr) {
            rear = nullptr;
        }
    }

    int peek(int pos) {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        Node* temp = front;
        int count = 1;
        while (temp != nullptr && count < pos) {
            temp = temp->next;
            count++;
        }
        if (temp == nullptr) {
            cout << "Invalid position\n";
            return -1;
        }
        return temp->data;
    }

    int count() {
        int cnt = 0;
        Node* temp = front;
        while (temp != nullptr) {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    void change(int pos, int val) {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = front;
        int count = 1;
        while (temp != nullptr && count < pos) {
            temp = temp->next;
            count++;
        }
        if (temp == nullptr) {
            cout << "Invalid position\n";
        } else {
            temp->data = val;
            cout << "Value changed at position " << pos << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = front;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    ~Queue() {
        while (!isEmpty()) {
            pop();
        }
    }
};

int main() {
    Queue q;

    q.push(4);
    q.push(6);
    q.push(10);
    q.push(15);

    q.display();  // Output: 4 6 10 15

    q.change(2, 12);
    q.display();  // Output: 4 12 10 15

    q.pop();
    q.display();  // Output: 12 10 15

    cout << (q.isEmpty() ? "Queue is empty\n" : "Queue is not empty\n");

    cout << "Element at position 2: " << q.peek(2) << endl;  // Output: 15

    cout << "Total elements in queue: " << q.count() << endl;

    return 0;
}
