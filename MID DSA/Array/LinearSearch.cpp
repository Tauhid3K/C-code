#include <iostream>
using namespace std;

int LinearSearch(int arr[], int n, int item){
    for(int i = 0; i < n; i++){
        if(arr[i] == item){
            return i;
        }
    }
    return -1;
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

    int item;
    cout << "Enter the item to search: ";
    cin >> item;
    cout << endl;

    int index = LinearSearch(arr, n, item);
    cout << "Item at index "<< index << endl;
}