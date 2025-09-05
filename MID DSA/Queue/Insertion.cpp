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