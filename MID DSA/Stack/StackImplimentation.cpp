#include <iostream>
using namespace std;
 class Stack{
    private:
    int arr[10];
    int topIndex;

    public:
    Stack(){
        topIndex = -1;
    }
    bool isEmpty(){
        if(topIndex == -1){
            return true;
        }else{
            return false;
        }
    }
    bool isFull(){
        if(topIndex == 9){
            return true;
        }else{
            return false;
        }
    }
    void push(int val){
        if(isFull()){
            cout<<"Stack Overflow \n";
        }else{
            topIndex++;
            arr[topIndex] = val;
        }
    }
    int pop(){
        if(isEmpty()){
            cout<<"Stack Underflow \n";
            return 0;
        }else{
            int tempIndex = arr[topIndex];
            arr[topIndex] = 0;
            topIndex--;
            return tempIndex;
        }
    }

    int peek(int pos){
        if(isEmpty()){
            cout<<"Stack is empty \n";
            return 0;
        }else{
            return arr[pos];
        }
    }

    int count(){
        return topIndex + 1;
    }

    void change(int pos, int val){
        if (pos < 0 || pos > topIndex) {
            cout << "Invalid position!\n";
            return;
        }
        arr[pos] = val;
        cout << "Value changed at position " << pos << endl;
    }

    void display(){
        if(isEmpty()){
            cout<<"Stack is empty \n";
            return;
        }else{
            for(int i = topIndex; i>= 0; i--){
                cout << arr[i]<<" ";
            }
            cout << endl;
        }
    }
 };

 int main(){
    Stack st;
    st.push(4);
    st.push(6);
    st.push(10);
    st.push(15);

    st.display();

    cout << "Peek at position 2: " <<st.peek(1)<<endl;
    cout << "Total element: "<<st.count()<<endl; 

    st.change(2, 12);
    st.display();

    st.pop();
    st.display();

    cout<< (st.isEmpty() ? "Stack is empty \n" : "Stack is not empty \n");
    cout<< (st.isFull() ? "Stack is full \n" : "Stack is not full \n");
 }
