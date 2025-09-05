#include <iostream>

int getTotal(int arr[],int  size);

int main(){
    int arr[]= {2,3,4,5,6};
    int size = sizeof(arr)/sizeof(arr[0]);
    int total = getTotal(arr, size);
    std::cout<< total;
}

int getTotal(int arr[],int  size){
    int total =0;
    for(int i =0; i< size; i++){
        total+=arr[i];
    }
    return total;
}