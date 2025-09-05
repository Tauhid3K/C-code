#include <iostream>

int searchArray(int arr[], int size, int num);

int main(){
    int arr[]= {1,2,3,4,5,6,7,8,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    int num;
    
    std::cout<<"Enter the number you want to find " <<std::endl;
    std::cin>>num;
    int index = searchArray(arr,size,num);

    if(index != -1){
        std::cout<<"The index is "<< index;
    }
    else{
        std::cout<<"This number is not in the array"<<std::endl;
    }
}

int searchArray(int arr[], int size, int num){
    for(int i =0; i < size; i++){
        if(arr[i] == num){
            return i; 
        }
    }
    return -1;
}