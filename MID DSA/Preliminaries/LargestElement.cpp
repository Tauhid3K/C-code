#include <iostream>
using namespace std;

void LargestElementInArray(int DATA[], int N)
{
    int K = 0, LOC = 0, MAX = DATA[0];
increment_counter:
    K = K + 1;
    if (K == N)
    {
        cout << "LOC = " << LOC << ", MAX = " << MAX << "\n";
        return;
    }
    if (MAX < DATA[K])
    {
        LOC = K;
        MAX = DATA[K];
    }
    goto increment_counter;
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

    LargestElementInArray(DATA, N);
    return 0;
}