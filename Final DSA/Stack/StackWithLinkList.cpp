#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class Stack {
private:
    Node* top;

public:
    Stack() {
        top = nullptr;
    }

    bool isEmpty() {
        return top == nullptr;
    }

    void push(int val) {
        Node* newNode = new Node(val);
        newNode->next = top;
        top = newNode;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return -1;
        } else {
            int temp = top->data;
            Node* toDelete = top;
            top = top->next;
            delete toDelete;
            return temp;
        }
    }

    int peek(int pos) {
        Node* temp = top;
        int count = 0;
        while (temp != nullptr && count < pos) {
            temp = temp->next;
            count++;
        }

        if (temp == nullptr) {
            cout << "Invalid position or stack is empty\n";
            return -1;
        }

        return temp->data;
    }

    int count() {
        int cnt = 0;
        Node* temp = top;
        while (temp != nullptr) {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    void change(int pos, int val) {
        Node* temp = top;
        int count = 0;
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
            cout << "Stack is empty\n";
            return;
        }

        Node* temp = top;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Stack st;

    st.push(4);
    st.push(6);
    st.push(10);
    st.push(15);

    st.display();

    st.change(2, 12);  // Position 2 from top
    st.display();

    st.pop();
    st.display();

    cout << (st.isEmpty() ? "Stack is empty\n" : "Stack is not empty\n");

    return 0;
}
