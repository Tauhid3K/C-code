#include <iostream>
using namespace std;

void InsertionSort(int arr[], int n){
    for(int i = 1; i< n; i++){
        int temp = arr[i];
        int j = i-1;

    while (j >= 0 && arr[j] > temp){
        arr[j+1] = arr[j];
        j--;
    }
    arr[j+1]=temp;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main(){
    int n;
    cout << "Enter size of array: "; 
    cin >> n;

    int arr[n];
    cout << "Enter elements of array: ";
    for(int i = 0; i < n; i++ ){   
        cin >> arr[i];
    }

    InsertionSort(arr, n);

    cout<<"Sorted array: ";
    printArray(arr,n);
}
