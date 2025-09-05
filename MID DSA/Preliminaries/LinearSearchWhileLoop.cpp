#include <iostream>
using namespace std;

void LinearSearch(int DATA[], int N, int ITEM)
{
    int K = 0, LOC = -1;
    while (LOC == -1 && K < N)
    {
        if (ITEM == DATA[K])
            LOC = K;
        K = K + 1;
    }
    if (LOC == -1)
        cout << "ITEM is not on the array DATA\n";
    else
        cout << LOC << " is the location of ITEM\n";
    return;
}

int main()
{
    int N;
    cout << "Enter size of array: ";
    cin >> N;
    cout << endl;
    
    int DATA[N];
    cout << "Enter elements of array: ";
    for(int i = 0; i < N; i++ ){   
        cin >> DATA[i];
    }
    cout << endl;

    int ITEM;
    cout << "Enter item to search: ";
    cin >> ITEM;
    cout << endl;

    LinearSearch(DATA, N, ITEM);
    return 0;
}