#include <iostream>
using namespace std;

class Queue {
private:
    int rear, front;
    int arr[10];

public:
    Queue() {
        front = -1;
        rear = -1;
        for (int i = 0; i < 10; i++) arr[i] = 0;
    }

    bool isEmpty(){
            if(front == -1 && rear == -1){
                return true;
            }else{
                return false;
            }
        }
        bool isFull(){
            if(rear == 9){
                return true;
            }else{
                return false;
            }
        }

    void enqueue(int val){
            if(isFull()){
                cout << "Queue is full";
            }else if(isEmpty()){
                front = rear = 0;
            }else{
                rear++;
            }
            arr[rear] =val;
        }

    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return 0;
        } else {
            int temp = arr[front];
            arr[front] = 0;
            if (front == rear) {
                front = rear = -1;
            } else {
                front++;
            }
            return temp;
        }
        return 0;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return 0;
        } else {
            return arr[front];
        }
        return 0;
    }

    int count() {
        if (isEmpty()) {
            return 0;
        } else {
            return rear - front + 1;
        }
    }

    void change(int pos, int val) {
        if (isEmpty() || pos < front || pos > rear) {
            cout << "Invalid position!\n";
            return;
        }
        arr[pos] = val;
        cout << "Value changed at position " << pos << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
        } else {
            for (int i = front; i <= rear; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();

    cout << "Front element: " << q.peek() << endl;
    cout << "Total elements: " << q.count() << endl;

    q.change(2, 25);
    q.display();

    q.dequeue();
    q.display();

    cout << (q.isEmpty() ? "Queue is empty\n" : "Queue is not empty\n");
    cout << (q.isFull() ? "Queue is full\n" : "Queue is not full\n");

    return 0;
}
