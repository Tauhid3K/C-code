#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low;

    for(int j = low; j < high; j++){
        if(arr[j]<pivot){
            swap(arr[i],arr[j]);
            i++;
        }
    }
    swap(arr[i],arr[high]);
    return i;
}

void quickSort(int arr[], int low, int high){
    if(low<high){
    int pIndex = partition(arr, low, high);
    quickSort(arr, low, pIndex-1);
    quickSort(arr, pIndex+1, high);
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
/*#include <iostream>
#include <stack>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low;
    for(int j = low; j < high; j++){
        if(arr[j] < pivot){
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i], arr[high]);
    return i;
}

void quickSortIterative(int arr[], int l, int h){
    stack<int> st;

    // Push initial range to stack
    st.push(l);
    st.push(h);

    while(!st.empty()){
        int high = st.top(); st.pop();
        int low = st.top(); st.pop();

        if(low < high){
            int p = partition(arr, low, high);

            // Push right sub-array indices
            st.push(p + 1);
            st.push(high);

            // Push left sub-array indices
            st.push(low);
            st.push(p - 1);
        }
    }
}

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];

    cout << "Enter elements of array: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Original Array: ";
    printArray(arr, n);

    quickSortIterative(arr, 0, n - 1);

    cout << "Sorted array: ";
    printArray(arr, n);

    return 0;
}*/
