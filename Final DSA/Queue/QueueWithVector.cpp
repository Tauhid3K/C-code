#include <iostream>
#include <vector>
using namespace std;

class Queue {
private:
    vector<int> arr;
    int front;

public:
    Queue() {
        front = 0;
    }

    bool isEmpty() {
        return front >= arr.size();
    }

    bool isFull() {
        return false;
    }

    void push(int val) {
        arr.push_back(val);
    }

    void pop() {
        if (isEmpty()) {
            cout << "Underflow\n";
        } else {
            front++;
        }
    }

    int peek(int pos) {
        if (isEmpty() || pos < 1 || front + pos - 1 >= arr.size()) {
            cout << "Invalid position or queue is empty\n";
            return -1;
        } else {
            return arr[front + pos - 1];
        }
    }

    int count() {
        return arr.size() - front;
    }

    void change(int pos, int val) {
        if (isEmpty() || front + pos - 1 >= arr.size()) {
            cout << "Invalid position\n";
        } else {
            arr[front + pos - 1] = val;
            cout << "Value changed at position " << pos << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
        } else {
            for (int i = front; i < arr.size(); i++) {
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
