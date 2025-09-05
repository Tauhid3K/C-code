#include <bits/stdc++.h>
using namespace std;

class Queue {
private:
    int arr[10];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = 0;
    }

    bool isEmpty() {
        return front == rear;
    }

    bool isFull() {
        return rear == 9;
    }

    void push(int val) {
        if (isFull()) {
            cout << "Overflow\n";
        } else {
            rear++;
            arr[rear] = val;
        }
    }

    int pop() {
        if (isEmpty()) {
            cout << "Underflow\n";
        } else {
            front++;
        }
    }

    int peek(int pos) {
        if (isEmpty() || pos < 1 || pos > (rear - front)) {
            cout << "Invalid position or queue is empty\n";
            return -1;
        } else {
            return arr[front + pos];
        }
    }

    int count() {
        return rear - front;
    }

    void change(int pos, int val) {
        if (isEmpty() || pos < front + 1 || pos > rear) {
            cout << "Invalid position\n";
        } else {
            arr[pos] = val;
            cout << "Value changed at position " << pos << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
        } else {
            for (int i = front + 1; i <= rear; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue qe;

    qe.push(4);
    qe.push(6);
    qe.push(10);
    qe.push(15);

    qe.display();

    qe.change(2, 12);
    qe.display();

    qe.pop();
    qe.display();

    cout << (qe.isEmpty() ? "Queue is empty\n" : "Queue is not empty\n");
    cout << (qe.isFull() ? "Queue is full\n" : "Queue is not full\n");

    return 0;
}
