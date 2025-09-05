2 #include <iostream>
using namespace std;

int BinarySearch(int DATA[], int N, int ITEM) {
    int L = 0, H = N - 1, MID;

    while (L <= H) {
        MID = (L + H) / 2;

        if (DATA[MID] == ITEM) {
            return MID;
        } else if (DATA[MID] < ITEM) {
            L = MID + 1;
        } else {
            H = MID - 1;
        }
    }

    return -1;
}

int main() {
    int N;
    cout << "Enter the size of data: ";
    cin >> N;

    int DATA[N];
    cout << "Enter sorted array data: ";
    for (int i = 0; i < N; i++) {
        cin >> DATA[i];
    }

    int ITEM;
    cout << "Enter the item to search: ";
    cin >> ITEM;

    int LOC = BinarySearch(DATA, N, ITEM);
    if (LOC != -1) {
        cout << "Item found at location (index): " << LOC << endl;
    } else {
        cout << "Item is not in the array" << endl;
    }

    return 0;
}
