#include <iostream>
using namespace std;

/*class Stack
{
private:
    int arr[10];
    int ti;

public:
    Stack()
    {
        ti = -1;
    }

    bool isEmpty()
    {
        return ti == -1;
    }

    bool isFull()
    {
        return ti == 9;
    }

    void push(int val)
    {
        if (isFull())
        {
            cout << "Stack overflow ";
        }
        else
        {
            ti++;
            arr[ti] = val;
        }
    }

    int pop()
    {
        if (isEmpty())
        {
            cout << "Stack underflow ";
        }
        else
        {
            int temp = arr[ti];
            arr[ti] = 0;
            ti--;
            return temp;
        }
    }
    int peek(int pos)
    {
        if (isEmpty() || pos < 0 || pos > ti)
        {
            cout << "Stack underflow or invalid position";
        }
        else
        {
            cout<<"Peet at "<<pos<<" is " <<arr[pos]<<endl;
        }
    }

    void change(int pos, int val)
    {
        if (isEmpty() || pos < 0 || pos > ti)
        {
            cout << "Stack underflow or invalid position";
        }
        else
        {
            arr[pos] = val;
            cout << "Value changed at position " << pos << endl;
        }
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
        }
        else
        {
            for (int i = ti; i >= 0; i--)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    Stack st;

    st.push(20);
    st.push(10);
    st.push(25);

    st.display();

    st.pop();
    st.display();

    st.push(15);
    st.push(25);
    st.display();

    st.peek(3);
    st.change(1, 12);
    st.display();

    cout << (st.isEmpty() ? "Stack is empty\n" : "Stack is not empty\n");
    cout << (st.isFull() ? "Stack is full\n" : "Stack is not full\n");
}*/

class Queue{
private:
    int arr[10];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = 0;
    }

    bool isEmpty(){
        return front == rear;
    }

    bool isFull(){
        return rear == 9;
    }

    void push(int val){
        if(isFull()){
            cout << "Queue Overflow\n";
        } else {
            rear++;
            arr[rear] = val;
        }
    }

    int pop(){
        if(isEmpty()){
            cout << "Queue underflow\n";
            return -1;
        } else {
            front++;
            return arr[front];
        }
    int peek(int pos){
        if (isEmpty() || pos < 1 || pos > (rear - front)) {
            cout << "Invalid position or queue is empty\n";
            return -1;
        } else {
            cout << "Peek at " << pos << " is " << arr[front + pos] << endl;
            return arr[front + pos];
        }
    }
    void change(int pos, int val) {
        if (isEmpty() || pos < 1 || pos > (rear - front)) {
            cout << "Invalid position\n";
        } else {
            arr[front + pos] = val;
            cout << "Value changed at position " << pos << endl;
        }
    }
    void display(){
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

int main(){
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
    cout << (qe.isFull() ? "Queue is Full\n" : "Queue is not Full\n");

}   cout<< (qe.isFull()?"Queus is Full ":"Queus is not Full");


}