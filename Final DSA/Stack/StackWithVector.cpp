#include <iostream>
#include <vector>
using namespace std;

class Stack {
private:
    vector<int> arr;
    int capacity = 10;

public:
    bool isEmpty() {
        return arr.empty();
    }

    bool isFull() {
        return arr.size() == capacity;
    }

    void push(int val) {
        if (isFull()) {
            cout << "Overflow\n";
        } else {
            arr.push_back(val);
        }
    }

    int pop() {
        if (isEmpty()) {
            cout << "Underflow\n";
            return -1;
        } else {
            int temp = arr.back();
            arr.pop_back();
            return temp;
        }
    }

    int peek(int pos) {
        if (isEmpty() || pos < 0 || pos >= arr.size()) {
            cout << "Invalid position or stack is empty\n";
            return -1;
        } else {
            return arr[pos];
        }
    }

    int count() {
        return arr.size();
    }

    void change(int pos, int val) {
        if (pos < 0 || pos >= arr.size()) {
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
            for (int i = arr.size() - 1; i >= 0; i--) {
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

    st.pop();
    st.display();

    cout << (st.isEmpty() ? "Stack is empty\n" : "Stack is not empty\n");
    cout << (st.isFull() ? "Stack is full\n" : "Stack is not full\n");

    return 0;
}
