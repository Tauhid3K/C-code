#include <iostream> 
using namespace std;

void swap(int &a, int &b){
    int temp;
    temp = b;
    b = a;
    a = temp;
}

void BubbleSort(int arr[], int n){
     for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
     }
}

void printArray(int arr[], int n){
    for (int k = 0; k<n; k++){
        cout<< arr[k]<<" ";
    }
    cout<<endl;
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

    BubbleSort(arr,n);

    cout<<"Sorted array: ";
    printArray(arr,n)
}