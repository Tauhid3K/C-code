bool isEmpty(){
            if(front == -1 && rear == -1){
                return true;
            }else{
                return false;
            }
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