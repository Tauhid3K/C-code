#include <iostream>
#include <ctime>
using namespace std;

int linearSearch(int arr[], int n, int val, int &count) {
    for(int i  = 0; i < n; i++){
        count++;
        if(arr[i] == val){
            return i; 
        }
    }
    return -1; 
}

int BinarySearch(int arr[], int n, int val, int &count){
    int l= 0, h = n - 1;
        
    while(l<=h){
        count++;
        int mid = (h+l)/2;
        if(arr[mid] == val){
            return mid; 
        } else if(arr[mid] < val){
            l = mid + 1; 
        } else {
            h = mid - 1; 
        }
    }
    return -1;
}

int main(){
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int val;
    cout << "Enter the value to search: ";
    cin >> val;

    int iterationCountL = 0; 
    clock_t startL = clock();
    int index = linearSearch(arr, n, val, iterationCountL);
    clock_t endL = clock();
    if(index != -1){
        cout << "Element found at index: " << index << endl;
    } else {
        cout << "Element not found" << endl;
    }

    cout << "Number of comparisons made for linear search: " << iterationCountL << endl;
    cout << "linear Search time "<<double(endL-startL)/CLOCKS_PER_SEC<<" seconds\n";
    
    int iterationCountB = 0;
     clock_t startB = clock();
    index = BinarySearch(arr, n, val, iterationCountB);
    clock_t endB = clock();
    if(index != -1){
        cout << "Element found at index: " << index << endl;
    } else {
        cout << "Element not found" << endl;
    }

    cout << "Number of comparisons made for binary search: " << iterationCountB << endl;
    cout << "Binary Search time "<<double(endB-startB)/CLOCKS_PER_SEC<<" seconds\n";

}