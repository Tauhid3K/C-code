#include <iostream>
using namespace std;

int insert(int arr[], int n, int k, int item){
    for(int i = n-1; i>=k; i--){
        arr[i+1]=arr[i];
    }

    arr[k] = item;

    return n+1;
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
    int k = 3;
    int item = 8;

    n = insert(arr, n, k-1,item);
    printArray(arr, n);
}