#include <bits/stdc++.h>
using namespace std;

void merge(int arr[], int la[], int ln, int ra[], int rn) {
    int i = 0, l = 0, r = 0;

    while (l < ln && r < rn) {
        if (la[l] < ra[r]) {
            arr[i++] = la[l++];
        } else {
            arr[i++] = ra[r++];
        }
    }

    while (l < ln) {
        arr[i++] = la[l++];
    }

    while (r < rn) {
        arr[i++] = ra[r++];
    }
}

void mergeDiv(int arr[], int n) {
    if (n <= 1) return;

    int mid = n / 2;

    int la[mid], ra[n - mid];

    for(int i =0, j=0; i<n; i++){
        if(i<mid){
            la[i]=arr[i];
        }else{
            ra[j]=arr[i];
            j++;
        }
    }

    mergeDiv(la, mid);
    mergeDiv(ra, n - mid);

    merge(arr, la, mid, ra, n - mid);
}

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;  

    int arr[n];
    cout << "Enter the elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    mergeDiv(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
