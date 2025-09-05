#include <iostream>

void sortArray( int array[], int size);

int main(){
    int array[] = {10,2,6,7,8,9,4,5,1,0,3};
    int size = sizeof(array)/sizeof(array[0]);

    sortArray( array , size);

    for(int i = 0; i < size; i++ ){
        std::cout << array[i]<<" ";
    }
}

void sortArray( int array[], int size){
    int temp;
    
    for(int i = 0 ; i< size-1; i++){
        for(int j = 0 ; j< size-i-1; j++){
            if(array[j] > array[j+1]){
                temp = array[j];
                array[j]= array[j+1];
                array[j+1]= temp;
            }
        }
    }
}
