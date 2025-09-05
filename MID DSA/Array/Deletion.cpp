#include <iostream>
using namespace std;

int deleteEle(int arr[], int n, int k){
    for(int i = k; i<n-1; i++){
        arr[i]= arr[i+1];
    }
    return n - 1;
}

void printArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<< arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[10] = {1,2,3,4,5};
    int n = 5;
    int k = 2;
    
    n = deleteEle(arr, n, k-1);
    printArray(arr, n);
}