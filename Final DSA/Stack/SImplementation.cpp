#include <iostream>
using namespace std;

class Stack {
private:
    int arr[10];
    int topIndex;

public:
    Stack() {
        topIndex = -1;
    }

    bool isEmpty() {
        return topIndex == -1;
    }

    bool isFull() {
        return topIndex == 9;
    }

    void push(int val) {
        if (isFull()) {
            cout << "Overflow\n";
        } else {
            topIndex++;
            arr[topIndex] = val;
        }
    }

    int pop() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return -1;
        } else {
            int temp = arr[topIndex];
            arr[topIndex] = 0;
            topIndex--;
            return temp;
        }
    }

    int peek(int pos) {
        if (isEmpty() || pos < 0 || pos > topIndex) {
            cout << "Invalid position or stack is empty\n";
            return -1;
        } else {
             cout<<"Peet at "<<pos<<" is " <<arr[pos]<<endl;
        }
    }

    int count() {
        return topIndex + 1;
    }

    void change(int pos, int val) {
        if (pos < 0 || pos > topIndex) {
            cout << "Invalid position\n";
        } else {
            arr[pos] = val;
            cout << "Value changed at position " << pos << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
        } else {
            for (int i = topIndex; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack st;

    st.push(4);
    st.push(6);
    st.push(10);
    st.push(15);

    st.display();

    st.change(2, 12);
    st.display();

    st.peek(3);

    st.pop();
    st.display();

    cout << (st.isEmpty() ? "Stack is empty\n" : "Stack is not empty\n");
    cout << (st.isFull() ? "Stack is full\n" : "Stack is not full\n");

    return 0;
}
