#include <bits/stdc++.h>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

/*
void BubbleSort(int arr[], int n){
    for(int i = 0; i<n-1; i++){
        for(int j = 0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
*/
/*
int partition(int arr[], int l, int h)
{
    int pivot = arr[h];
    int i = l;

    for (int j = l; j < h; j++)
    {
        if(arr[j] < pivot){
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i], arr[h]);
    return i;
}

void QuickSort(int arr[], int l, int h){
    if(l<h){
        int index = partition(arr, l, h);
        QuickSort(arr, l, index-1);
        QuickSort(arr, index+1, h);
    }
}

*/
/*void SelectionSort(int arr[], int n){
    for(int i = 0; i<n-1; i++ ){
        int mi = i;
        for(int j = i+1; j<n; j++){
            if(arr[j]<arr[mi]){
                mi = j;
            }
        }
        if(mi != i){
            swap(arr[i], arr[mi]);
        }
    }
}*/
/*void InsertioSort(int arr[], int n){
    for(int i =1; i<n; i++){
        int temp = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>temp){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}*/


void Marge(int arr[], int la[], int ln, int ra[], int rn)
{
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

void MargeDiv(int arr[], int n)
{
    if (n <= 1) return;

    int mid = n / 2;

    int la[mid], ra[n - mid];

    for(int i = 0, j = 0; i < n; i++) {
        if (i < mid) {
            la[i] = arr[i];
        } else {
            ra[j++] = arr[i];
        }
    }

    MargeDiv(la, mid);
    MargeDiv(ra, n - mid);
    Marge(arr, la, mid, ra, n - mid);
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int n;
    cout << "Enter the size of array ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of array ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // BubbleSort(arr, n);
    // QuickSort(arr, 0, n-1);
    // SelectionSort(arr, n);
    // InsertioSort(arr,n);
    MargeDiv(arr, n);
    cout << "Sorted array ";
    printArray(arr, n);
}