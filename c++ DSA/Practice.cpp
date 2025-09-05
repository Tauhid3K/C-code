#include <bits/stdc++.h>
using namespace std;

int LinearSearch(int arr[], int n, int val)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == val)
        {
            return i;
        }
    }
    return -1;
}

int BinarySearch(int arr[], int l, int h, int val){
    while(l<=h){
        int mid= (h+l)/2;
        if(arr[mid] == val){
            return mid;
        }else if(arr[mid]<val){
            l = mid +1;
        }else{
            h = mid-1;
        }
    }
    return -1;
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

    int val;
    cout << "Enter the value to search ";
    cin >> val;

    int index = LinearSearch(arr, n, val);
    if(index!= -1){
    cout << "The value is in index " << index << endl;
    }else{
        cout << "Invalid value or not found ";
    }

    int index1 = BinarySearch(arr, 0, n-1, val);
    if(index1 != -1){
    cout << "The value is in index " << index1 << endl;
    }else{
        cout << "Invalid value or not found ";
    }
}