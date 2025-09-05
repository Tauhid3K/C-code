#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low-1;

    for(int j = low; j < high; j++){
        if(arr[j]<pivot){
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}

void quickSort(int arr[], int low, int high){
    if(low<high){
    int pivotIndex = partition(arr, low, high);
    quickSort(arr, low, pivotIndex-1);
    quickSort(arr, pivotIndex+1, high);
    }
}

void printArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
   int n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << endl;
    int arr[n];

    cout << "Enter elements of array: ";
    for(int i = 0; i < n; i++ ){   
        cin >> arr[i];
    }
    cout << endl;

    cout << "Orginal Array: ";
    printArray(arr,n);

    quickSort(arr, 0, n-1);

    cout << "Sorted array: ";
    printArray(arr, n);
}