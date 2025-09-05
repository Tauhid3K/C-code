#include <bits/stdc++.h>
using namespace std;

class Deque
{
    int arr[10], front = -1;
    rear = -1;
    size 10;

public:
    bool isEmpty()
    {
        return front == -1;
    }
    bool isfull()
    {
        return (front == 0 && rear == size - 1) || (front == rear + 1);
    }

    void insertFront(int val)
    {
        if (isFull())
        {
            cout << "Overflow \n";
        }
        if (isEmpty())
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = size - 1;
        }
        else
        {
            front--;
        }
        arr[front] = val;
    }

    void insertRear(int val)
    {
        if (isFull())
        {
            cout << "Overflow \n";
        }
        if (isEmpty())
        {
            front = rear = 0;
        }
        else if (rear == size - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }
        arr[rear] = val;
    }

    void deleteFornt()
    {
        if (isEmpty())
        {
            cout << "underflow";
        }
        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear = 0)
        {
            rear = size - 1;
        }
        else
        {
            front++;
        }
    }

    void deleteRear()
    {
        if (isEmpty())
        {
            cout << "underflow";
        }
        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear = 0)
        {
            rear = size - 1;
        }
        else
        {
            rear--;
        }
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is empty\n";
            return;
        }

        cout << "Deque elements: ";
        for (int i = front;; i = (i + 1) % size)
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;
        }
        cout << endl;
    }
};

int main()
{
    Deque dq;
    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertFront(5);
    dq.display(); 
    dq.deleteFront();
    dq.deleteRear();
    dq.display(); 
}