#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int item) {
    int L = 0;
    int H = n - 1;

    for (; L <= H; ) {
        int mid = (L + H) / 2;

        if (arr[mid] == item) {
            return mid;
        } else if (arr[mid] < item) {
            L = mid + 1;
        } else {
            H = mid - 1;
        }
    }

    return -1;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    cout << endl;

    int arr[n];
    cout << "Enter elements of sorted array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << endl;

    int item;
    cout << "Enter the item to search: ";
    cin >> item;
    cout << endl;

    int index = binarySearch(arr, n, item);

    if (index != -1)
        cout << "Item found at index: " << index << endl;
    else
        cout << "Item is not in the array." << endl;

    return 0;
}
